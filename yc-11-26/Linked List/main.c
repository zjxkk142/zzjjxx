#include <stdio.h>
#include <stdlib.h>

typedef struct Student
{
    int stuNum;
    struct Student *pNext;
} Student;

Student *head = NULL;

int main(void)
{
    /* 分别申请三个节点，不保证地址相邻 */
    Student *newNode = malloc(sizeof(Student));
    Student *newNode1 = malloc(sizeof(Student));
    Student *newNode2 = malloc(sizeof(Student));

    if (newNode == NULL || newNode1 == NULL || newNode2 == NULL)
    {
        printf("内存分配失败。\n");
        free(newNode);
        free(newNode1);
        free(newNode2);
        return 1;
    }

    /* 按 11、13、12 的顺序创建学生信息 */
    newNode->stuNum = 11;
    newNode1->stuNum = 13;
    newNode2->stuNum = 12;

    /* 按学号连接：11 → 12 → 13 → NULL */
    head = newNode;
    newNode->pNext = newNode2;
    newNode2->pNext = newNode1;
    newNode1->pNext = NULL;

    printf("每个节点大小：%zu 字节\n\n", sizeof(Student));

    Student *p = head;

    while (p != NULL)
    {
        printf("学号：%d，节点地址：%p，下一个节点地址：%p\n",
                p->stuNum,
               (void *)p,
               (void *)p->pNext);

        p = p->pNext;
    }

    free(newNode);
    free(newNode1);
    free(newNode2);
    head = NULL;

    return 0;
}