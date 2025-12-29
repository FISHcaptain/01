/*
 * 顺序栈（数组实现）实现文件
 */

#include "../include/stack.h"

// 初始化栈
void stack_init(SeqStack *s) {
    s->top = -1;
}

// 判断栈是否为空
int stack_is_empty(SeqStack *s) {
    return s->top == -1;
}

// 判断栈是否已满
int stack_is_full(SeqStack *s) {
    return s->top == STACK_MAX_SIZE - 1;
}

// 入栈，成功返回 1，失败返回 0
int stack_push(SeqStack *s, int value) {
    if (stack_is_full(s)) {
        return 0;
    }
    s->data[++(s->top)] = value;
    return 1;
}

// 出栈，成功返回 1，并通过 *value 返回栈顶元素；失败返回 0
int stack_pop(SeqStack *s, int *value) {
    if (stack_is_empty(s)) {
        return 0;
    }
    *value = s->data[(s->top)--];
    return 1;
}

// 读取栈顶元素，不弹出
int stack_peek(SeqStack *s, int *value) {
    if (stack_is_empty(s)) {
        return 0;
    }
    *value = s->data[s->top];
    return 1;
}

