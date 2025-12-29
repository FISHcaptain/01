# Makefile for C 语言数据结构与算法项目
# 使用 gcc 编译器

CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGET = demo
SOURCES = main.c stack.c queue.c list.c sort.c search.c utils.c
OBJECTS = $(SOURCES:.c=.o)

# 默认目标：编译生成可执行文件
$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJECTS)

# 编译每个 .c 文件为 .o 文件
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# 清理编译生成的文件
clean:
	rm -f $(OBJECTS) $(TARGET).exe $(TARGET)

# 运行程序
run: $(TARGET)
	./$(TARGET)

# 说明：如果使用 Windows 系统且没有 make，可以直接使用：
# gcc -Wall -Wextra -std=c99 -o demo.exe main.c stack.c queue.c list.c sort.c search.c utils.c

.PHONY: clean run

