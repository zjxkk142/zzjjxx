#include <stdio.h>

typedef struct
{
    int id;
    char name[20];
    double score;
} Student;

void print_student(const Student *student)
{
    printf("%d %s %.1f %s\n",
        student->id,
        student->name,
        student->score,
        student->score >= 60.0 ? "PASS" : "FAIL");
}

int main(void)
{
    Student alice = {1001, "Alice", 58.0};
    Student bob = {1002, "Bob", 90.0};

    /* 给 Alice 加 5 分 */
    alice.score += 5.0;

    print_student(&alice);
    print_student(&bob);

    return 0;
}