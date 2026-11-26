#include <stdio.h>
#include <stddef.h>

/* 优化前：按需求添加的顺序排列 */
typedef struct
{
    char gender;            // 性别：M 或 F
    int id;                 // 学号
    unsigned char year;     // 年级：1～4
    double score;           // 成绩
    unsigned char enrolled; // 是否在读：0 或 1
} StudentBefore;

/* 优化后：调整成员顺序，减少对齐填充 */
typedef struct
{
    double score;
    int id;
    char gender;
    unsigned char year;
    unsigned char enrolled;
} StudentAfter;

int main(void)
{
    /* 指定成员名初始化，避免调整顺序后填错位置 */
    StudentBefore before = {
        .gender = 'F',
        .id = 1001,
        .year = 1,
        .score = 92.5,
        .enrolled = 1};

    StudentAfter after = {
        .gender = before.gender,
        .id = before.id,
        .year = before.year,
        .score = before.score,
        .enrolled = before.enrolled};

    /* 在这一行设置断点，对比 before 和 after */
    printf("Before: size=%zu, alignment=%zu\n",
            sizeof before, _Alignof(StudentBefore));

    printf("After:  size=%zu, alignment=%zu\n",
            sizeof after, _Alignof(StudentAfter));

    printf("Before offsets: gender=%zu, id=%zu, year=%zu, "
            "score=%zu, enrolled=%zu\n",
            offsetof(StudentBefore, gender),
            offsetof(StudentBefore, id),
            offsetof(StudentBefore, year),
            offsetof(StudentBefore, score),
            offsetof(StudentBefore, enrolled));

    printf("After offsets: gender=%zu, id=%zu, year=%zu, "
            "score=%zu, enrolled=%zu\n",
            offsetof(StudentAfter, gender),
            offsetof(StudentAfter, id),
            offsetof(StudentAfter, year),
            offsetof(StudentAfter, score),
            offsetof(StudentAfter, enrolled));

    /* 仅计算空间，不实际分配一百万条记录 */
    size_t count = 1000000;

    printf("Before total: %zu bytes\n", sizeof before * count);
    printf("After total:  %zu bytes\n", sizeof after * count);

    return 0;
}