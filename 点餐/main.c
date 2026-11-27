#include <stdio.h>
#include <stdlib.h>
#include "menu.h"
#include "menuPrint.h"

int main() {
    int choice;
    printLogo();          // 启动时显示一杯"珍珠奶茶"
    printf("1.茶饮后台管理系统\n");
    printf("2.茶饮点餐客户端\n");
    printf("请选择系统：");
    scanf("%d", &choice);
    system("cls");
    if (choice == 1) {
        menu_admin();
    } else if (choice == 2) {
        menu_client();
    } else {
        printf("输入错误,再见！\n");
    }
    return 0;
}
