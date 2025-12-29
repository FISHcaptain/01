/*
 * 单链表头文件
 * 提供链表的基本操作：头插法插入、按值删除、遍历打印、销毁
 */

#ifndef LIST_H
#define LIST_H

#include <stdlib.h>

// 链表结点结构体
typedef struct ListNode {
    int data;
    struct ListNode *next;
} ListNode;

// 头插法创建新结点，并插入到表头，返回新的头指针
ListNode *list_insert_head(ListNode *head, int value);

// 按值删除链表中第一个等于 value 的结点，返回新的头指针
ListNode *list_delete_value(ListNode *head, int value);

// 遍历链表并打印
void list_print(ListNode *head);

// 释放整条链表
void list_destroy(ListNode *head);

#endif // LIST_H

