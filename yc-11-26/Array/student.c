#include <stdio.h>
#include <stdbool.h>

int students[6][2] = {
    {11, 34},
    {12, 56},
    {13, 67},
    {14, 97},
    {15, 57},
    {16, 86}};

int student_count = 6;

bool remove_student_by_id(int student_id)
{
    for (int student_index = 0;
        student_index < student_count;
        student_index++)
    {

        if (students[student_index][0] == student_id)
        {

            /* 后面的记录向前移动，填补删除位置 */
            for (int move_index = student_index;
                move_index < student_count - 1;
                move_index++)
            {

                students[move_index][0] =
                    students[move_index + 1][0];

                students[move_index][1] =
                    students[move_index + 1][1];
            }

            student_count--;
            return true;
        }
    }

    return false;
}

void print_students(void)
{
    printf("单个整数：%zu 字节\n", sizeof(students[0][0]));
    printf("一行数据：%zu 字节\n", sizeof(students[0]));
    printf("整个数组：%zu 字节\n", sizeof(students));

    for (int student_index = 0;
        student_index < student_count;
        student_index++)
    {

        printf("下标 %d：学号=%d，地址=%p；成绩=%d，地址=%p\n",
            student_index,
            students[student_index][0],
            (void *)&students[student_index][0],
            students[student_index][1],
            (void *)&students[student_index][1]);
    }
}

int main(void)
{
    int student_id;

    print_students();

    printf("请输入要删除的学号：");

    if (scanf("%d", &student_id) != 1)
    {
        printf("输入错误，请输入数字学号。\n");
        return 1;
    }

    bool student_removed = remove_student_by_id(student_id);

    if (student_removed)
    {
        printf("学号 %d 删除成功。\n", student_id);
    }
    else
    {
        printf("未找到学号 %d。\n", student_id);
    }

    printf("\n当前学生列表：\n");
    print_students();

    return 0;
}