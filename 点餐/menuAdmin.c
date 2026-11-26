#include <stdio.h>
#include <stdlib.h>
#include "menu.h"
#include "menuPrint.h"
#include "tea.h"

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
                list_tea();
                break;
            case 2:
                add_tea();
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
