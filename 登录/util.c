#include "util.h"

// 链表头指针：只有一个，初值 NULL 表示"链表是空的"
Student *head = NULL;

// 打印菜单
void menu(){
    printf("* * *欢迎使用学生成绩管理系统* * *\n");
    printf("*\t 1、学生成绩录入\t  *\n");
    printf("*\t 2、学生成绩查询\t  *\n");
    printf("*\t 3、学生成绩修改\t  *\n");
    printf("*\t 4、学生成绩删除\t  *\n");
    printf("*\t 5、学生成绩保存\t  *\n");
    printf("*\t 6、学生成绩打印\t  *\n");
    printf("*\t 0、退        出\t  *\n");
    printf("* * * * * * * ** * * * * * * * *\n");
    printf("请输入您的选择(0-6):");
}

// 录入成绩：按学号升序插入
void input_score(){
    // 第 1 步：申请一块内存当新节点
    Student *newNode = (Student *)malloc(sizeof(Student));
    if (newNode == NULL) {
        printf("内存分配失败\n");
        return;
    }

    // 第 2 步：把用户输入填进新节点
    printf("请输入学生学号：");
    scanf("%d", &newNode->stuNum);

    // 学号查重：先从头扫一遍，看这个学号是不是已经有人用了
    // 学号重复的话，后面按学号查询、修改、删除都会认错人，所以这里必须拦住
    Student *q = head;
    while (q != NULL && q->stuNum != newNode->stuNum) {
        q = q->pNext;
    }
    if (q != NULL) {
        printf("学号 %d 已存在（%s),不能重复录入\n", newNode->stuNum, q->name);
        free(newNode);                  // 刚申请的内存要还回去，不然就泄漏了
        system("pause");
        system("cls");
        return;
    }

    printf("请输入学生的姓名：");
    scanf("%19s", newNode->name);       // 数组名不加 &，%19s 防止写爆 name[20]

    printf("请输入学生性别(男:M,女:F):");
    scanf(" %c", &newNode->sex);        // 空格吃掉上一次输入留下的回车

    printf("请输入学生的成绩：");
    scanf("%f", &newNode->score);

    newNode->pNext = NULL;

    // 第 3 步：找一个"该插的位置"，让链表始终按学号从小到大
    if (head == NULL) {
        head = newNode;                 // 空链表，新节点就是第一个
    } else if (newNode->stuNum <= head->stuNum) {
        newNode->pNext = head;          // 比第一个还小（或相等），插到最前面
        head = newNode;
    } else {
        Student *p = head;
        Student *prev = NULL;
        while (p != NULL && newNode->stuNum > p->stuNum) {
            prev = p;
            p = p->pNext;
        }
        newNode->pNext = p;             // 先让新节点接住后面那段
        prev->pNext = newNode;          // 再让前面那段接住新节点
    }

    printf("录入学生成绩成功\n");
    system("pause");
    system("cls");
}

// 打印学生信息：遍历链表
void student_list(){
    if (head == NULL) {
        printf("暂无学生信息，请先录入\n");
        system("pause");
        system("cls");
        return;
    }

    // 表头也按同样的宽度排；姓名给到 12，因为 3 个汉字是 9 字节，%-8s 压不住会把后面挤歪
    printf("%-16s%-12s%-8s%-8s\n", "学号", "姓名", "性别", "成绩");

    Student *p = head;
    while (p != NULL) {
        printf("%-16d%-12s%-8c%-8.2f\n",
               p->stuNum, p->name, p->sex, p->score);
        p = p->pNext;
    }

    system("pause");
    system("cls");
}

// 造一个学生节点，接到链表末尾（尾插法，就是 0203 那四步：malloc → 赋值 → 接尾巴 → 更新尾巴）
static void append_node(int id, const char *name, char sex, float score){
    Student *newNode = (Student *)malloc(sizeof(Student));   // 第1步：申请一个节点
    if (newNode == NULL) {
        printf("内存分配失败\n");
        return;
    }

    newNode->stuNum = id;                                    // 第2步：往节点里填值
    strcpy(newNode->name, name);                             //        字符串要用 strcpy，不能直接赋值
    newNode->sex    = sex;
    newNode->score  = score;
    newNode->pNext  = NULL;                                  //        新节点先"不拉人"

    if (head == NULL) {                                      // 第3步：空链表，它就是头
        head = newNode;
        return;
    }

    Student *p = head;                                       //        否则走到最后一个节点
    while (p->pNext != NULL) {
        p = p->pNext;
    }
    p->pNext = newNode;                                      // 第4步：旧尾巴拉住新节点
}

// 初始化测试数据：造 9 个节点连成链表（0203）。全部用链表，不用数组
void init_test_data(){
    append_node(11, "邓湘琴", 'F', 69);
    append_node(12, "江直树", 'M', 100);
    append_node(13, "刘洪一", 'M', 76);
    append_node(22, "李大麟", 'M', 92);
    append_node(28, "杨洋",   'F', 74);
    append_node(29, "李杰",   'M', 82);
    append_node(30, "陆星皓", 'M', 86);
    append_node(32, "袁海",   'M', 76);
    append_node(42, "余雯雯", 'F', 94);
}

// 按学号查找（0204）
void search_score(){
    int num;
    printf("请输入要查找的学号: ");
    scanf("%d", &num);

    Student *temp = head;
    while (temp != NULL) {
        if (temp->stuNum == num) {
            break;                     // 找到就停，temp 停在目标节点上
        }
        temp = temp->pNext;
    }

    if (temp == NULL) {
        printf("没有匹配的学号。\n");
    } else {
        printf("找到的信息如下: \n");
        printf("学号: %d, 姓名: %s, 性别: %c, 成绩: %.2f\n",
               temp->stuNum, temp->name, temp->sex, temp->score);
    }

    system("pause");
    system("cls");
}

// 按学号修改成绩
void modify_score(){
    int num;
    printf("请输入要修改的学号：");
    scanf("%d", &num);

    // 先找到这个人
    Student *temp = head;
    while (temp != NULL) {
        if (temp->stuNum == num) {
            break;
        }
        temp = temp->pNext;          // 没找到才往后走，所以要放在 while 里面
    }

    if (temp == NULL) {
        printf("没有匹配的学号。\n");
    } else {
        printf("找到的信息如下：\n");
        printf("学号: %d, 姓名: %s, 性别: %c, 成绩: %.2f\n",
               temp->stuNum, temp->name, temp->sex, temp->score);
        printf("是否要修改记录? (y/n)");
        getchar();                   // 吃掉上一个 scanf 留下的回车
        char choose = getchar();     // 再读一个字符：y 或 n
        if (choose == 'y' || choose == 'Y') {
            printf("请输入新的成绩：");
            scanf("%f", &temp->score);
            printf("修改成功\n");
        }
    }

    system("pause");
    system("cls");
}


// 按学号删除一条记录
void delete_score(){
    int num;
    printf("请输入要删除的学号: ");
    scanf("%d", &num);

    // p 是"要删的节点"，prev 是它的前一个（头节点时 prev 是 NULL）
    Student *p = head;
    Student *prev = NULL;
    while (p != NULL && p->stuNum != num) {
        prev = p;
        p = p->pNext;
    }

    if (p == NULL) {
        printf("没有匹配的学号。\n");
    } else {
        // 删除前先让用户确认：把找到的信息显示出来，问一句 y/n
        printf("找到的信息如下：\n");
        printf("学号: %d, 姓名: %s, 性别: %c, 成绩: %.2f\n",
               p->stuNum, p->name, p->sex, p->score);
        printf("确定要删除这条记录吗? (y/n): ");

        char ch;
        scanf(" %c", &ch);            // 引号里那个空格：跳过回车，否则会读到 '\n'

        if (ch == 'y' || ch == 'Y') {
            if (prev == NULL) {
                head = p->pNext;      // 删的是第一个节点，直接让 head 后移
            } else {
                prev->pNext = p->pNext;  // 让前一个跨过 p，接到 p 的后面
            }
            printf("已删除学号 %d 的记录\n", p->stuNum);
            free(p);                  // 从链表摘下来后要把内存还给系统
        } else {
            printf("已取消删除，数据没有变化\n");
        }
    }

    system("pause");
    system("cls");
}
// 把所有记录保存到文件（5 号菜单）
void save_score(){
    // "w" = 写文本：文件不存在就新建，存在就覆盖
    FILE *fp = fopen("scores.txt", "w");
    if (fp == NULL) {
        printf("文件打开失败！\n");
        system("pause");
        system("cls");
        return;
    }

    if (head == NULL) {
        printf("链表是空的，没有数据可保存\n");
    } else {
        int count = 0;
        Student *p = head;
        while (p != NULL) {
            // 用 fprintf 写"文本"：每行一个学生，字段之间用空格隔开
            fprintf(fp, "%d %s %c %.2f\n", p->stuNum, p->name, p->sex, p->score);
            count++;
            p = p->pNext;
        }
        printf("保存成功，共 %d 条记录 -> scores.txt\n", count);
    }

    fclose(fp);      // 必须关文件，否则内容可能还在缓冲区里没写进磁盘
    system("pause");
    system("cls");
}
