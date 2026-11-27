#include <stdio.h>
#include <stdlib.h>
#include "service.h"      // 注意引入顺序：先 service.h 再 menu.h
#include "menu.h"
#include "menuPrint.h"

void add_tea();   // 设置茶饮

// 茶饮后台管理端
void menu_admin() {
    int choice;
    do {
        printHeading("欢迎使用茶饮点餐后台管理系统");
        printSubheading("请选择操作: ");
        printOption(1, "所有茶饮");
        printOption(2, "设置茶饮");
        printOption(3, "删除茶饮");
        printOption(4, "存储到文件");
        printOption(5, "加载茶饮数据");
        printOption(0, "退    出");
        printSeparator();
        printf("请输入你的选择: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("所有茶饮\n");
                break;
            case 2:
                add_tea();     // 调用设置茶饮函数
                break;
            case 3:
                printf("删除茶饮\n");
                break;
            case 4:
                printf("存储到文件\n");
                break;
            case 5:
                printf("加载茶饮数据\n");
                break;
            case 0:
                printf("谢谢使用，再见!\n");
                return;
        }
        system("pause");
        system("cls");
    } while (choice != 0);
}

// 设置茶饮
void add_tea() {
    system("cls");        // 清屏

    int id;
    char name[50];
    int temp;
    int sweet;
    float price;

    // 打印标题
    printHeading("添加茶饮");

    // 输入ID
    printSubheading("请设置茶饮 ID 编码：");
    scanf("%d", &id);
    printSeparator();

    // 输入名称
    printSubheading("请设置茶饮名称：");
    scanf("%s", &name);
    printSeparator();

    // 输入价格
    printSubheading("请设置茶饮价格：");
    scanf("%f", &price);
    printSeparator();

    // 设置温度
    printSubheading("设置默认温度：");
    printOption(1, "多冰");
    printOption(2, "少冰");
    printOption(3, "去冰");
    printOption(4, "常温");
    printOption(5, "热");
    printf("请输入你的选择：");
    scanf("%d", &temp);
    printSeparator();

    // 设置甜度
    printSubheading("设置默认甜度：");
    printOption(1, "无糖");
    printOption(2, "全糖");
    printOption(3, "三分糖");
    printOption(4, "五分糖");
    printOption(5, "七分糖");
    printOption(6, "多糖");
    printf("请输入你的选择：");
    scanf("%d", &sweet);

    // 打印设置结果（注意下标 = 序号 - 1）
    printf("ID: %d，茶饮名称: %s，设置甜度: %s，设置温度: %s，价格: %.2f\n",
        id, name, sweetnessValue[sweet - 1], temperatureValue[temp - 1], price);

    system("pause");
}
