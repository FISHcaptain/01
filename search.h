/*
 * 查找算法头文件
 * 包含：顺序查找、二分查找
 */

#ifndef SEARCH_H
#define SEARCH_H

// 顺序查找（线性查找），返回下标，未找到返回 -1
int linear_search(const int *a, int n, int key);

// 二分查找（折半查找），要求数组有序，返回下标，未找到返回 -1
int binary_search(const int *a, int n, int key);

#endif // SEARCH_H

