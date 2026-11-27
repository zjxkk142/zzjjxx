#ifndef SERVICE_H
#define SERVICE_H

// 头文件只放"声明"，真正的数组定义写在 service.c 里
// extern 告诉编译器：这些变量在别的 .c 文件里定义，可以直接用

// 温度设置参数（下标0~4 对应菜单序号1~5）
extern const char *temperatureValue[];

// 甜度设置参数（下标0~5 对应菜单序号1~6）
extern const char *sweetnessValue[];

// 小料设置参数（下标0~15 对应菜单序号1~16）
extern const char *additionsValue[];

// 小料价格设置参数（与名称数组数量必须一致）
extern const float additionsPriceValue[];

#endif
