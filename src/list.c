/*
 * 单链表实现文件
 */

#include "../include/list.h"
#include <stdio.h>
#include <stdlib.h>

// 头插法创建新结点，并插入到表头，返回新的头指针
ListNode *list_insert_head(ListNode *head, int value) {
    ListNode *node = (ListNode *)malloc(sizeof(ListNode));
    if (!node) return head;
    node->data = value;
    node->next = head;
    return node; // 新的头结点
}

// 按值删除链表中第一个等于 value 的结点，返回新的头指针
ListNode *list_delete_value(ListNode *head, int value) {
    if (!head) return NULL;

    // 删除头结点
    if (head->data == value) {
        ListNode *tmp = head;
        head = head->next;
        free(tmp);
        return head;
    }

    // 删除非头结点
    ListNode *prev = head;
    ListNode *curr = head->next;
    while (curr) {
        if (curr->data == value) {
            prev->next = curr->next;
            free(curr);
            break;
        }
        prev = curr;
        curr = curr->next;
    }
    return head;
}

// 遍历链表并打印
void list_print(ListNode *head) {
    ListNode *p = head;
    while (p) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

// 释放整条链表
void list_destroy(ListNode *head) {
    ListNode *p = head;
    while (p) {
        ListNode *tmp = p;
        p = p->next;
        free(tmp);
    }
}

