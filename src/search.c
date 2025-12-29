/*
 * 查找算法实现文件
 */

#include "../include/search.h"

// 顺序查找（线性查找），返回下标，未找到返回 -1
int linear_search(const int *a, int n, int key) {
    for (int i = 0; i < n; ++i) {
        if (a[i] == key) return i;
    }
    return -1;
}

// 二分查找（折半查找），要求数组有序，返回下标，未找到返回 -1
int binary_search(const int *a, int n, int key) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == key) return mid;
        else if (a[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

