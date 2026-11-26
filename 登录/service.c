#include <stdio.h>
#include <stdbool.h>    // true / false
#include <string.h>     // strcmp
#include <stdlib.h>     // system("pause") / system("cls") 也要它
#include "service.h"
#include "util.h"       // Student、head 定义在这里

// 登录系统函数
// 返回值：true 登录成功，false 登录失败
_Bool login()
{
    printf("********************\n");
    printf("* 请登录成绩管理系统 *\n");
    printf("********************\n");

    const char *username = "admin";     // 预设用户名，const 表示不许改
    const char *password = "abc123";    // 预设密码

    char inputUsername[20];             // 用户输入的用户名（工单写 [10]，中文用户名容易溢出）
    char inputPassword[20];             // 用户输入的密码
    int attempts = 0;                   // 已经试了几次

    while (attempts < 3) {              // 最多给 3 次机会
        printf("请输入用户名: ");
        scanf("%19s", inputUsername);   // 数组名不加 &，%19s 最多读 19 个字符，防止写爆

        printf("请输入密码: ");
        scanf("%19s", inputPassword);

        // strcmp 相等时返回 0，所以必须写 == 0
        if (strcmp(inputUsername, username) == 0 &&
            strcmp(inputPassword, password) == 0) {
            printf("登录成功!\n");
            system("pause");
            system("cls");
            return true;                // 成功就立刻返回，不用 break
        } else {
            attempts++;                 // 少这一行就是死循环
            printf("用户名或密码错误，请再次尝试，剩余%d次!\n", 3 - attempts);
        }
    }

    printf("登录尝试次数超过上限。登录失败!\n");
    return false;
}

// 从 scores.txt 读取成绩，逐个建成节点接到链表尾部
// 文件不存在或读不到数据时，链表保持为空（由 main 决定要不要塞测试数据）
void read_file()
{
    FILE *fp = fopen("scores.txt", "r");     // "r" = 读文本
    if (fp == NULL) {
        return;                              // 没有文件不算错误，静默返回
    }

    // 记事本另存 UTF-8 时会在开头加 BOM（EF BB BF），把第一条记录顶坏。
    // 先探测三个字节，是 BOM 就跳过，不是就回到文件开头。
    int b1 = fgetc(fp), b2 = fgetc(fp), b3 = fgetc(fp);
    if (!(b1 == 0xEF && b2 == 0xBB && b3 == 0xBF)) {
        rewind(fp);
    }

    int   num;
    char  name[20];
    char  sex;
    float score;
    int   count = 0;
    Student *tail = NULL;

    // fscanf 返回"成功读到的字段个数"：一次读 4 个，返回 4 才算读完整一行
    // 格式里的空格表示"跳过任意空白"，所以 %c 前必须有空格，否则会读到分隔用的空格
    while (fscanf(fp, "%d %19s %c %f", &num, name, &sex, &score) == 4) {
        Student *newNode = (Student *)malloc(sizeof(Student));
        if (newNode == NULL) {
            printf("内存分配失败\n");
            break;
        }
        newNode->stuNum = num;
        strcpy(newNode->name, name);
        newNode->sex   = sex;
        newNode->score = score;
        newNode->pNext = NULL;

        // 文件里本来就是按学号从小到大存的，直接接尾巴就有序
        if (head == NULL) {
            head = newNode;
        } else {
            tail->pNext = newNode;
        }
        tail = newNode;
        count++;
    }

    fclose(fp);

    if (count > 0) {
        printf("已从 scores.txt 读取 %d 条记录\n", count);
    }
}