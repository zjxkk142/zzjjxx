#include <stdio.h>

void print_student(int id, const char *name, double score)
{
    printf("%d %s %.1f %s\n",
        id, name, score,
        score >= 60.0 ? "PASS" : "FAIL");
}

int main(void)
{
    int id1 = 1001;
    char name1[20] = "Alice";
    double score1 = 58.0;

    int id2 = 1002;
    char name2[20] = "Bob";
    double score2 = 90.0;

    /* 给 Alice 加 5 分 */
    score1 += 5.0;

    print_student(id1, name1, score1);
    // print_student(id1, name2, score1);
    print_student(id2, name2, score2);

    return 0;
}