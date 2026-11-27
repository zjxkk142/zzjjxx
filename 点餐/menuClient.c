#include <stdio.h>
#include <stdlib.h>
#include "service.h"      // 注意引入顺序：先 service.h 再 menu.h
#include "menu.h"
#include "menuPrint.h"

void order_tea();        // 点茶饮（三级菜单）
void set_addition();     // 设置小料
void set_temperature();  // 设置温度
void set_sweetness();    // 设置甜度

// 茶饮点餐客户端
void menu_client() {
    int choice;
    do {
        printHeading("欢迎使用茶饮点餐系统");
        printSubheading("请选择操作: ");
        printOption(1, "查看菜单");
        printOption(2, "点餐");
        printOption(3, "查看订单");
        printOption(4, "取消订单");
        printOption(5, "保存订单");
        printOption(6, "加载菜单");
        printOption(0, "退    出");
        printSeparator();
        printf("请输入你的选择: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("查看菜单\n");
                break;
            case 2:
                order_tea();     // 进入点茶饮三级菜单
                break;
            case 3:
                printf("查看订单\n");
                break;
            case 4:
                printf("取消订单\n");
                break;
            case 5:
                printf("保存订单\n");
                break;
            case 6:
                printf("加载菜单\n");
                break;
            case 0:
                printf("谢谢使用，再见!\n");
                return;
        }
        system("pause");
        system("cls");
    } while (choice != 0);
}

// 点茶饮
void order_tea() {
    system("cls");
    int choice;

    // 临时写死一句茶饮信息，方便查看效果
    printf("奶茶：珍珠奶茶，价格：6，温度：热，甜度：3分糖，小料：芋圆、仙草\n");
    printSeparator();
    printSubheading("请设置奶茶：");

    do {
        printOption(1, "设置小料");
        printOption(2, "设置温度");
        printOption(3, "设置甜度");
        printOption(4, "设置数量");
        printOption(5, "加入订单");
        printOption(0, "取    消");
        printSeparator();
        printf("请输入你的选择：");
        scanf("%d", &choice);

        switch (choice) {
            case 1: set_addition(); break;    // 设置小料
            case 2: set_temperature(); break; // 设置温度
            case 3: set_sweetness(); break;   // 设置甜度
            case 4: printf("设置数量\n"); break;
            case 5: printf("加入订单\n"); break;
            case 0: break;
        }
    } while (choice != 0);
}

// 设置温度
void set_temperature() {
    system("cls");
    int choice;
    printHeading("设置茶饮温度：");
    for (int i = 0; i < 5; i++) {
        printOption(i + 1, temperatureValue[i]);   // 遍历全局数组打印选项
    }
    printOption(0, "取消");
    printSeparator();
    printf("请输入你的选择：");
    scanf("%d", &choice);
    if (choice >= 1 && choice <= 5) {
        printf("设置温度为：%s\n", temperatureValue[choice - 1]);
    }
    system("pause");
}

// 设置甜度（结构与温度相同，数组换成 sweetnessValue，共6项）
void set_sweetness() {
    system("cls");
    int choice;
    printHeading("设置茶饮甜度：");
    for (int i = 0; i < 6; i++) {
        printOption(i + 1, sweetnessValue[i]);
    }
    printOption(0, "取消");
    printSeparator();
    printf("请输入你的选择：");
    scanf("%d", &choice);
    if (choice >= 1 && choice <= 6) {
        printf("设置甜度为：%s\n", sweetnessValue[choice - 1]);
    }
    system("pause");
}

// 设置小料（同时用到名称数组与价格数组）
void set_addition() {
    system("cls");
    int choice;
    printHeading("添加茶饮小料");
    printf("注意：小料最多添加5种\n\n");
    for (int i = 0; i < 16; i++) {
        printf("%d. %s\n", i + 1, additionsValue[i]);
    }
    printf("0. 取消\n");
    printSeparator();
    printf("请输入你的选择：");
    scanf("%d", &choice);
    if (choice >= 1 && choice <= 16) {
        // 平行数组：相同下标取名称和价格
        printf("设置小料为：%s，小料价格为：%.2f\n",
            additionsValue[choice - 1],
            additionsPriceValue[choice - 1]);
    }
    system("pause");
}
