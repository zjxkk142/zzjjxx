#include <stdio.h>
#include <stdlib.h>
#include "menu.h"
#include "menuPrint.h"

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
                printf("点餐\n");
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
