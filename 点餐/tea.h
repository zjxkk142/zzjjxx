#ifndef TEA_H
#define TEA_H

// 一种茶饮
struct Tea {
    int   id;         // 编号
    char  name[20];   // 名称
    float price;      // 单价
};

#define TEA_MAX 100   // 最多能存多少种

extern struct Tea teas[TEA_MAX];   // 数据都放这个数组里
extern int teaCount;               // 现在实际有几种

void init_tea_data();   // 塞几条初始数据
void list_tea();        // 打印所有茶饮
void add_tea();         // 键盘录入一种新茶饮

#endif
