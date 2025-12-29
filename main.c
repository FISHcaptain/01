/*
 * 主程序文件
 * 包含所有测试函数和主函数入口
 */

#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#include <io.h>
#include <fcntl.h>
#endif
#include "stack.h"
#include "queue.h"
#include "list.h"
#include "sort.h"
#include "search.h"
#include "utils.h"

/********************* 测试函数 *************************/

// 测试栈
void test_stack() {
    printf("===== 测试顺序栈 =====\n");
    fflush(stdout);
    SeqStack s;
    stack_init(&s);
    stack_push(&s, 10);
    stack_push(&s, 20);
    stack_push(&s, 30);

    int x;
    while (stack_pop(&s, &x)) {
        printf("弹出元素: %d\n", x);
        fflush(stdout);
    }
}

// 测试队列
void test_queue() {
    printf("===== 测试链队列 =====\n");
    fflush(stdout);
    LinkQueue q;
    queue_init(&q);
    queue_enqueue(&q, 1);
    queue_enqueue(&q, 2);
    queue_enqueue(&q, 3);

    int x;
    while (queue_dequeue(&q, &x)) {
        printf("出队元素: %d\n", x);
        fflush(stdout);
    }
}

// 测试链表
void test_list() {
    printf("===== 测试单链表 =====\n");
    ListNode *head = NULL;
    head = list_insert_head(head, 3);
    head = list_insert_head(head, 2);
    head = list_insert_head(head, 1);
    printf("初始链表: ");
    list_print(head);

    head = list_delete_value(head, 2);
    printf("删除值为 2 后: ");
    list_print(head);

    list_destroy(head);
}

// 测试排序算法
void test_sort() {
    printf("===== 测试排序算法 =====\n");
    int data[] = {5, 2, 9, 1, 5, 6};
    int n = (int)(sizeof(data) / sizeof(data[0]));

    int a1[10], a2[10], a3[10], a4[10];
    copy_array(data, a1, n);
    copy_array(data, a2, n);
    copy_array(data, a3, n);
    copy_array(data, a4, n);

    printf("原始数组: ");
    print_array(data, n);

    bubble_sort(a1, n);
    printf("冒泡排序: ");
    print_array(a1, n);

    selection_sort(a2, n);
    printf("选择排序: ");
    print_array(a2, n);

    insertion_sort(a3, n);
    printf("插入排序: ");
    print_array(a3, n);

    quick_sort(a4, 0, n - 1);
    printf("快速排序: ");
    print_array(a4, n);
}

// 测试查找算法
void test_search() {
    printf("===== 测试查找算法 =====\n");
    int data[] = {1, 3, 5, 7, 9, 11};
    int n = (int)(sizeof(data) / sizeof(data[0]));

    int key1 = 7;
    int key2 = 4;

    int idx1 = linear_search(data, n, key1);
    int idx2 = linear_search(data, n, key2);
    printf("顺序查找 %d 的结果: 下标 = %d\n", key1, idx1);
    printf("顺序查找 %d 的结果: 下标 = %d\n", key2, idx2);

    // 对于有序数组，二分查找
    int idx3 = binary_search(data, n, key1);
    int idx4 = binary_search(data, n, key2);
    printf("二分查找 %d 的结果: 下标 = %d\n", key1, idx3);
    printf("二分查找 %d 的结果: 下标 = %d\n", key2, idx4);
}

int main(void) {
#ifdef _WIN32
    // 设置控制台为 UTF-8 编码，避免中文乱码
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    // 确保输出缓冲区立即刷新
    setvbuf(stdout, NULL, _IONBF, 0);
#endif
    
    printf("===== C 语言基础数据结构与算法示例 =====\n\n");
    fflush(stdout);  // 强制刷新输出缓冲区

    test_stack();
    printf("\n");

    test_queue();
    printf("\n");

    test_list();
    printf("\n");

    test_sort();
    printf("\n");

    test_search();
    printf("\n");

    printf("===== 所有测试结束 =====\n");
    fflush(stdout);  // 强制刷新输出缓冲区
    
    // 暂停程序，等待用户按键（避免程序立即退出）
    printf("\n按 Enter 键退出...\n");
    fflush(stdout);
    
    // 使用两种方式确保程序暂停（兼容不同环境）
    int ch = getchar();
    if (ch == EOF) {
        // 如果 getchar 失败（如在某些 IDE 中），使用 system("pause")
        system("pause");
    }
    
    return 0;
}
