/*
 * 主程序文件
 * 包含所有测试函数和主函数入口
 */

#include <stdio.h>
#include "../include/stack.h"
#include "../include/queue.h"
#include "../include/list.h"
#include "../include/sort.h"
#include "../include/search.h"
#include "../include/utils.h"

/********************* 测试函数 *************************/

// 测试栈
void test_stack() {
    printf("===== 测试顺序栈 =====\n");
    SeqStack s;
    stack_init(&s);
    stack_push(&s, 10);
    stack_push(&s, 20);
    stack_push(&s, 30);

    int x;
    while (stack_pop(&s, &x)) {
        printf("弹出元素: %d\n", x);
    }
}

// 测试队列
void test_queue() {
    printf("===== 测试链队列 =====\n");
    LinkQueue q;
    queue_init(&q);
    queue_enqueue(&q, 1);
    queue_enqueue(&q, 2);
    queue_enqueue(&q, 3);

    int x;
    while (queue_dequeue(&q, &x)) {
        printf("出队元素: %d\n", x);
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
    printf("===== C 语言基础数据结构与算法示例 =====\n\n");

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
    return 0;
}

