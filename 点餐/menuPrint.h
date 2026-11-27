#ifndef MENUPRINT_H
#define MENUPRINT_H

// 菜单打印封装：调用者只管调函数，不用管里面怎么打印
void printHeading(const char *text);             // 标题
void printSubheading(const char *text);          // 子标题
void printOption(int number, const char *text);  // 一个选项
void printSeparator(void);                       // 分隔线
void printLogo(void);                            // 启动 logo（字符画）

#endif
