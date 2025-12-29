/*
 * 链队列（链表实现的队列）头文件
 * 提供队列的基本操作：初始化、入队、出队、判空、销毁
 */

#ifndef QUEUE_H
#define QUEUE_H

#include <stdlib.h>

// 队列结点结构体
typedef struct QueueNode {
    int data;
    struct QueueNode *next;
 } QueueNode;

// 链队列结构体
typedef struct {
    QueueNode *front; // 指向队头结点
    QueueNode *rear;  // 指向队尾结点
} LinkQueue;

// 初始化队列
void queue_init(LinkQueue *q);

// 判断队列是否为空
int queue_is_empty(LinkQueue *q);

// 入队
int queue_enqueue(LinkQueue *q, int value);

// 出队
int queue_dequeue(LinkQueue *q, int *value);

// 销毁队列，释放所有结点
void queue_destroy(LinkQueue *q);

#endif // QUEUE_H

