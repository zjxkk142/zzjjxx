#ifndef SERVICE_H        // 注意：工单里写的是 UTIL_H，但那样会和 util.h 撞名，
#define SERVICE_H        // 两个头文件只有一个能生效，所以这里改成 SERVICE_H

// 登录系统函数：true 登录成功，false 登录失败
_Bool login();

// 从文件读取成绩（还没实现，先留声明）
void read_file();

#endif
