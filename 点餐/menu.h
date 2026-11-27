#ifndef MENU_H
#define MENU_H

// 头文件只放"声明"：告诉编译器有这些函数，实现在 menuAdmin.c / menuClient.c 里
void menu_client();
void menu_admin();
void order_tea();     // 点茶饮（点餐端的三级菜单）

#endif
