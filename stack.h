/*
 * 顺序栈（数组实现）头文件
 * 提供栈的基本操作：初始化、入栈、出栈、判空、判满、读取栈顶元素
 */

#ifndef STACK_H
#define STACK_H

#define STACK_MAX_SIZE 100

// 顺序栈结构体
typedef struct {
    int data[STACK_MAX_SIZE]; // 存放栈元素的数组
    int top;                  // 指向栈顶元素下标，空栈时为 -1
} SeqStack;

// 初始化栈
void stack_init(SeqStack *s);

// 判断栈是否为空
int stack_is_empty(SeqStack *s);

// 判断栈是否已满
int stack_is_full(SeqStack *s);

// 入栈，成功返回 1，失败返回 0
int stack_push(SeqStack *s, int value);

// 出栈，成功返回 1，并通过 *value 返回栈顶元素；失败返回 0
int stack_pop(SeqStack *s, int *value);

// 读取栈顶元素，不弹出
int stack_peek(SeqStack *s, int *value);

#endif // STACK_H

