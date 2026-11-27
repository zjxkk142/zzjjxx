#include <stdio.h>
#include <windows.h>
#include "menuPrint.h"

// ============ 颜色表：数字就是控制台的颜色编号 ============
// 0黑 1蓝 2绿 3青 4红 5紫 6黄 7白
// 8灰 9亮蓝 10亮绿 11亮青 12亮红 13亮紫 14亮黄 15亮白
#define BLACK           0
#define BLUE            1
#define GREEN           2
#define CYAN            3
#define RED             4
#define MAGENTA         5
#define YELLOW          6
#define WHITE           7
#define GRAY            8
#define BRIGHT_BLUE     9
#define BRIGHT_GREEN    10
#define BRIGHT_CYAN     11
#define BRIGHT_RED      12
#define BRIGHT_MAGENTA  13
#define BRIGHT_YELLOW   14
#define BRIGHT_WHITE    15

// ============ 配色区：想换颜色，只改下面这几行 ============
// 等号右边填颜色表里的任意一个，比如把 BRIGHT_WHITE 改成 BRIGHT_RED
#define COLOR_DEFAULT  WHITE           // 普通文字
#define COLOR_HEADING  BRIGHT_CYAN     // 标题
#define COLOR_SUBHEAD  BRIGHT_YELLOW   // 子标题
#define COLOR_NUMBER   BRIGHT_GREEN    // 选项编号
#define COLOR_SEP      BRIGHT_BLUE     // 分隔线
#define COLOR_STRAW    BRIGHT_WHITE    // 吸管
#define COLOR_BOBA     BRIGHT_YELLOW   // 珍珠
#define COLOR_DIM      GRAY            // 说明文字

static HANDLE g_hOut = INVALID_HANDLE_VALUE;

// 切换颜色；输出被重定向时 SetConsoleTextAttribute 会失败，但不影响文字
static void setColor(WORD color) {
    if (g_hOut == INVALID_HANDLE_VALUE) {
        g_hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    }
    if (g_hOut != INVALID_HANDLE_VALUE && g_hOut != NULL) {
        SetConsoleTextAttribute(g_hOut, color);
    }
}

void printHeading(const char *text) {
    setColor(COLOR_HEADING);
    printf("\n  ==========================================\n");
    printf("    %s\n", text);
    printf("  ==========================================\n");
    setColor(COLOR_DEFAULT);
}

void printSubheading(const char *text) {
    setColor(COLOR_SUBHEAD);
    printf("  >> %s\n", text);
    setColor(COLOR_DEFAULT);
}

void printOption(int number, const char *text) {
    printf("   ");
    setColor(COLOR_NUMBER);
    printf("[%d]", number);
    setColor(COLOR_DEFAULT);
    printf(" %s\n", text);
}

void printSeparator(void) {
    setColor(COLOR_SEP);
    printf("  ------------------------------------------\n");
    setColor(COLOR_DEFAULT);
}

// 启动 logo：一杯珍珠奶茶（纯字符画，吸管-杯盖-杯身-珍珠用不同颜色）
void printLogo(void) {
    setColor(COLOR_STRAW);                    // 吸管
    printf("\n           ||\n");
    printf("           ||\n");

    setColor(COLOR_HEADING);                  // 杯盖（中间留出吸管的位置）
    printf("    _______");
    setColor(COLOR_STRAW);
    printf("||");
    setColor(COLOR_HEADING);
    printf("_______\n");

    setColor(COLOR_HEADING);                  // 杯身
    printf("    /              \\\n");
    printf("    |              |\n");

    printf("    |  ");
    setColor(COLOR_BOBA);                     // 珍珠
    printf("o   o   o");
    setColor(COLOR_HEADING);
    printf("   |\n");

    printf("    |   ");
    setColor(COLOR_BOBA);
    printf("o   o   o");
    setColor(COLOR_HEADING);
    printf("  |\n");

    printf("    |  ");
    setColor(COLOR_BOBA);
    printf("o   o   o");
    setColor(COLOR_HEADING);
    printf("   |\n");

    printf("    |              |\n");
    printf("     \\            /\n");
    printf("      \\__________/\n");

    setColor(COLOR_DIM);                      // 一句 slogan
    printf("      奶 茶 · 现 点 现 做\n\n");
    setColor(COLOR_DEFAULT);
}
