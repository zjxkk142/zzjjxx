#include <stdio.h>
#include <stdbool.h>

#define PASSING_SCORE 60
// (int a, int b)
bool has_student_passed(int student_score)
{
    bool student_has_passed = student_score >= PASSING_SCORE;
    return student_has_passed;
}

// typedef struct
// {
//     int id;
//     char name[20];
//     int score;
// } Student;

int main(void)
{
    int student_score = 63;
    // Student a = {1, "666", 80.9};

    bool student_has_passed = has_student_passed(student_score);
    // bool student_has_passed = has_student_passed(a.score);
    if (student_has_passed)
    {
        printf("学生成绩：%d，结果：及格\n", student_score);
    }
    else
    {
        printf("学生成绩：%d，结果：不及格\n", student_score);
    }

    return 0;
}