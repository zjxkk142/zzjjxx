#include <stdio.h>
#include <windows.h>
#include "menuPrint.h"

// 控制台颜色：红=4 绿=2 蓝=1 亮=8，按位或组合
#define COLOR_DEFAULT (FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE)
#define COLOR_HEADING (FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY)  // 亮青
#define COLOR_SUBHEAD (FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY)   // 亮黄
#define COLOR_NUMBER  (FOREGROUND_GREEN | FOREGROUND_INTENSITY)                    // 亮绿
#define COLOR_SEP     (FOREGROUND_BLUE | FOREGROUND_INTENSITY)                     // 暗蓝
#define COLOR_STRAW   (FOREGROUND_RED | FOREGROUND_INTENSITY)                      // 亮红（吸管）
#define COLOR_BOBA    (FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY)   // 亮黄（珍珠）
#define COLOR_DIM     (FOREGROUND_INTENSITY)                                       // 暗灰（说明文字）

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

    setColor(COLOR_HEADING);                  // 杯盖
    printf("    _______||_______\n");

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
