/*
 * 排序算法头文件
 * 包含：冒泡排序、选择排序、插入排序、快速排序
 */

#ifndef SORT_H
#define SORT_H

// 冒泡排序，时间复杂度 O(n^2)
void bubble_sort(int *a, int n);

// 选择排序，时间复杂度 O(n^2)
void selection_sort(int *a, int n);

// 插入排序，时间复杂度 O(n^2)，对基本有序数组效率较好
void insertion_sort(int *a, int n);

// 快速排序，平均时间复杂度 O(n log n)
// 注意：调用时需要传入 low=0, high=n-1
void quick_sort(int *a, int low, int high);

#endif // SORT_H

