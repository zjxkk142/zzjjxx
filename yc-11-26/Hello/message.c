#include <stdio.h>
#include "message.h"
#define MSG "开启功能"
// #define functional

void print_message(void)
{
#ifdef functional
    printf("%s\n", MSG);
#else
    printf("关闭功能");
#endif
}