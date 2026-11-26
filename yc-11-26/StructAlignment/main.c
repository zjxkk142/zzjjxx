#include <stdio.h>
#include <stddef.h>

/* 成员顺序：char → int → char */
typedef struct
{
    char gender;
    int id;
    char grade;
} StudentA;

/* 成员顺序：char → char → int */
typedef struct
{
    char gender;
    char grade;
    int id;
} StudentB;

int main(void)
{
    StudentA a = {'M', 1001, 'A'};
    StudentB b = {'M', 'A', 1001};

    /* 在下面这一行设置断点，查看 a、b 的成员地址 */
    printf("StudentA: size=%zu, alignment=%zu\n",
        sizeof(StudentA), _Alignof(StudentA));

    printf("offset: gender=%zu, id=%zu, grade=%zu\n",
            offsetof(StudentA, gender),
            offsetof(StudentA, id),
        offsetof(StudentA, grade));

    printf("address: gender=%p, id=%p, grade=%p\n\n",
           (void *)&a.gender,
           (void *)&a.id,
           (void *)&a.grade);

    printf("StudentB: size=%zu, alignment=%zu\n",
            sizeof(StudentB), _Alignof(StudentB));

    printf("offset: gender=%zu, grade=%zu, id=%zu\n",
            offsetof(StudentB, gender),
            offsetof(StudentB, grade),
            offsetof(StudentB, id));

    printf("address: gender=%p, grade=%p, id=%p\n",
           (void *)&b.gender,
           (void *)&b.grade,
           (void *)&b.id);

    return 0;
}