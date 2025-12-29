/*
 * 工具函数实现文件
 */

#include "../include/utils.h"
#include <stdio.h>

// 打印数组工具函数
void print_array(const int *a, int n) {
    for (int i = 0; i < n; ++i) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// 复制数组工具函数
void copy_array(const int *src, int *dst, int n) {
    for (int i = 0; i < n; ++i) dst[i] = src[i];
}

