/*
 * 链队列（链表实现的队列）实现文件
 */

#include "../include/queue.h"
#include <stdlib.h>

// 初始化队列
void queue_init(LinkQueue *q) {
    q->front = q->rear = NULL;
}

// 判断队列是否为空
int queue_is_empty(LinkQueue *q) {
    return q->front == NULL;
}

// 入队
int queue_enqueue(LinkQueue *q, int value) {
    QueueNode *node = (QueueNode *)malloc(sizeof(QueueNode));
    if (!node) return 0;
    node->data = value;
    node->next = NULL;

    if (q->rear == NULL) { // 空队列
        q->front = q->rear = node;
    } else {
        q->rear->next = node;
        q->rear = node;
    }
    return 1;
}

// 出队
int queue_dequeue(LinkQueue *q, int *value) {
    if (queue_is_empty(q)) return 0;
    QueueNode *tmp = q->front;
    *value = tmp->data;
    q->front = tmp->next;
    if (q->front == NULL) { // 队列变空
        q->rear = NULL;
    }
    free(tmp);
    return 1;
}

// 销毁队列，释放所有结点
void queue_destroy(LinkQueue *q) {
    int v;
    while (queue_dequeue(q, &v)) {
        ; // 不断出队即可
    }
}

