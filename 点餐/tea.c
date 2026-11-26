#include <stdio.h>
#include <string.h>
#include "tea.h"

// 数组和计数器：定义一次，别的 .c 用 extern 声明就能用
struct Tea teas[TEA_MAX];
int teaCount = 0;

// 初始数据：程序一启动就有这几种
void init_tea_data() {
    teaCount = 0;

    teas[teaCount].id = 1;
    strcpy(teas[teaCount].name, "珍珠奶茶");
    teas[teaCount].price = 12.0f;
    teaCount++;

    teas[teaCount].id = 2;
    strcpy(teas[teaCount].name, "杨枝甘露");
    teas[teaCount].price = 18.0f;
    teaCount++;

    teas[teaCount].id = 3;
    strcpy(teas[teaCount].name, "柠檬水");
    teas[teaCount].price = 8.0f;
    teaCount++;

    teas[teaCount].id = 4;
    strcpy(teas[teaCount].name, "芋泥波波");
    teas[teaCount].price = 16.0f;
    teaCount++;

    teas[teaCount].id = 5;
    strcpy(teas[teaCount].name, "四季春");
    teas[teaCount].price = 10.0f;
    teaCount++;
}

// 打印所有茶饮
void list_tea() {
    int i;

    if (teaCount == 0) {
        printf("暂无茶饮数据\n");
        return;
    }

    printf("编号  名称            单价\n");
    printf("--------------------------------\n");
    for (i = 0; i < teaCount; i++) {
        printf("%-6d%-16s%6.2f\n", teas[i].id, teas[i].name, teas[i].price);
    }
    printf("--------------------------------\n");
    printf("共 %d 种\n", teaCount);
}

// 录入一种新茶饮
void add_tea() {
    if (teaCount >= TEA_MAX) {
        printf("数组已满，不能再加了\n");
        return;
    }

    printf("请输入茶饮名称: ");
    scanf("%19s", teas[teaCount].name);

    printf("请输入单价: ");
    scanf("%f", &teas[teaCount].price);

    teas[teaCount].id = teaCount + 1;
    teaCount++;

    printf("添加成功，现在共 %d 种\n", teaCount);
}
