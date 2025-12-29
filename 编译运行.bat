@echo off
chcp 65001 >nul
echo ========================================
echo Visual Studio 编译和运行脚本
echo ========================================
echo.

REM 检查编译器
where cl >nul 2>&1
if %errorlevel% neq 0 (
    echo [错误] 找不到 cl.exe 编译器
    echo.
    echo 请确保：
    echo 1. 已打开 Visual Studio 开发者命令提示符
    echo    或运行: vcvarsall.bat x64
    echo 2. 已安装 Visual Studio 或 Build Tools
    echo.
    pause
    exit /b 1
)

echo [1/4] 清理旧的编译文件...
del *.obj demo.exe demo.ilk demo.pdb vc140.pdb 2>nul
if %errorlevel% equ 0 (
    echo       完成
) else (
    echo       没有需要清理的文件
)
echo.

echo [2/4] 检查源文件...
set missing=0
for %%f in (main.c stack.c queue.c list.c sort.c search.c utils.c) do (
    if not exist %%f (
        echo       [错误] 缺少文件: %%f
        set missing=1
    )
)
if %missing% equ 1 (
    echo.
    echo [错误] 缺少必要的源文件，无法编译
    pause
    exit /b 1
)
echo       所有源文件存在
echo.

echo [3/4] 开始编译...
echo       命令: cl /EHsc /utf-8 /W3 main.c stack.c queue.c list.c sort.c search.c utils.c /Fe:demo.exe
echo.
cl /EHsc /utf-8 /W3 main.c stack.c queue.c list.c sort.c search.c utils.c /Fe:demo.exe
set compile_result=%errorlevel%
echo.

if %compile_result% neq 0 (
    echo [错误] 编译失败，错误代码: %compile_result%
    echo.
    echo 请检查上方的错误信息，常见问题：
    echo - 缺少头文件：确保所有 .h 文件都在当前目录
    echo - 未解析的外部符号：确保所有 .c 文件都包含在编译命令中
    echo - 编码问题：确保源文件是 UTF-8 编码
    echo.
    pause
    exit /b 1
)

echo [4/4] 编译成功！
echo.

if not exist demo.exe (
    echo [错误] 未找到 demo.exe 文件
    pause
    exit /b 1
)

echo ========================================
echo 运行程序
echo ========================================
echo.
demo.exe
set run_result=%errorlevel%
echo.
echo ========================================
echo 程序执行完成，退出代码: %run_result%
echo ========================================
echo.

pause

