#ifndef UTIL_H
#define UTIL_H

// printf / scanf 用 stdio；malloc / free / system 用 stdlib；strcpy 用 string
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 用 typedef 给 struct Student 起个小名 Student，
// 这样以后不用每次写 "struct Student"（0203 的文档就是这种写法）
typedef struct Student {
    int   stuNum;            // 学号
    char  name[20];          // 姓名，UTF-8 一个汉字 3 字节
    char  sex;               // 性别 'M' / 'F'
    float score;             // 成绩
    struct Student *pNext;   // 指向下一个同学。这里必须写 struct Student，
                             // 因为 "Student" 这个别名要到右花括号之后才生效
} Student;

// 链表头指针：在 util.c 里定义一次，别的 .c 文件用 extern 声明就能用
extern Student *head;

// 打印菜单
void menu();

// 录入一条成绩：新建节点，按学号升序插到该在的位置（0202）
void input_score();

// 遍历整条链表，把所有学生按表格打印出来
void student_list();

// 程序启动时造 9 条测试数据（0203）
void init_test_data();

// 按学号查找一个学生（0204）
void search_score();

// 按学号修改成绩
void modify_score();

// 按学号删除一条记录
void delete_score();

// 把所有记录保存到文件
void save_score();

#endif
