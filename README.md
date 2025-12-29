# C 语言基础数据结构与算法示例

本项目包含常见数据结构和算法的 C 语言实现，每个模块都独立成文件，便于学习和维护。

## 项目结构

```
.
├── stack.h / stack.c      # 顺序栈（数组实现）
├── queue.h / queue.c      # 链队列（链表实现的队列）
├── list.h / list.c        # 单链表
├── sort.h / sort.c        # 排序算法（冒泡、选择、插入、快速排序）
├── search.h / search.c    # 查找算法（顺序查找、二分查找）
├── utils.h / utils.c      # 工具函数（数组打印、复制等）
├── main.c                 # 主程序和测试函数
├── Makefile               # 编译配置文件（可选）
└── README.md              # 本文件
```

## 编译方法

### 方法一：使用 gcc 直接编译（推荐）

```bash
gcc -Wall -Wextra -std=c99 -o demo.exe main.c stack.c queue.c list.c sort.c search.c utils.c
```

### 方法二：使用 Makefile（如果已安装 make）

```bash
make
```

### 方法三：Windows 下使用 MSVC（Visual Studio）

```cmd
cl /EHsc main.c stack.c queue.c list.c sort.c search.c utils.c /Fe:demo.exe
```

## 运行程序

编译成功后，运行可执行文件：

```bash
# Windows
.\demo.exe

# Linux/Mac
./demo
```

## 包含的内容

### 数据结构
- **顺序栈**：初始化、入栈、出栈、判空、判满、读取栈顶
- **链队列**：初始化、入队、出队、判空、销毁
- **单链表**：头插法插入、按值删除、遍历打印、销毁

### 排序算法
- **冒泡排序**：O(n²) 时间复杂度
- **选择排序**：O(n²) 时间复杂度
- **插入排序**：O(n²) 时间复杂度，对基本有序数组效率较好
- **快速排序**：平均 O(n log n) 时间复杂度

### 查找算法
- **顺序查找**：O(n) 时间复杂度，适用于任意数组
- **二分查找**：O(log n) 时间复杂度，要求数组有序

## 环境要求

- C 编译器：gcc、clang 或 MSVC
- C 标准：C99 或更高版本

## 注意事项

- 所有代码都包含中文注释，便于理解
- 每个模块都有对应的头文件（.h）和实现文件（.c）
- 测试函数在 main.c 中，可以直接运行查看效果

