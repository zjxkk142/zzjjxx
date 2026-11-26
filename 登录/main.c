#include <stdio.h>
#include <windows.h>     // SetConsoleOutputCP / SetConsoleCP
#include "util.h"
#include "service.h"

int main(int argc, char** argv) {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    if (!login()) {
        printf("再见！\n");
        return 0;
    }

    read_file();

    if (head == NULL) {
        init_test_data();
    }

    int choose = -1;
    while(1){
        // 调用打印菜单函数
        menu();
        // 用户输入选择菜单项：读失败（比如输了字母）就把这一行清掉，重新显示菜单，
        // 不处理的话 choose 一直是旧值，会无限刷屏
        if (scanf("%d", &choose) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) { }
            printf("请输入 0-6 的数字！\n");
            continue;
        }
        switch(choose){
            case 1 :
                // 调用录入成绩函数
                input_score();
                break;
            case 2 :
                // 调用查找成绩函数
                search_score();
                break;
            case 3 :
                // 调用修改成绩函数
                modify_score();
                break;
            case 4 :
                // 调用删除成绩函数
                delete_score();
                break;
            case 5 :
                // 调用保存成绩函数
                save_score();
                break;
            case 6 :
                // 调用打印成绩函数
                student_list();
                break;
            case 0:
                printf("谢谢使用，再见！\n");
                return 0;
            default:
                printf("没有这个菜单项！\n");
                break;
        }
    }
}
