@echo off
chcp 65001 >nul
echo ========================================
echo 编译诊断脚本
echo ========================================
echo.

echo [1] 检查编译器...
where cl >nul 2>&1
if %errorlevel% neq 0 (
    echo [错误] 找不到 cl.exe 编译器
    echo 请确保已打开 Visual Studio 开发者命令提示符
    echo 或在普通命令行中运行: vcvarsall.bat x64
    pause
    exit /b 1
) else (
    echo [成功] 找到编译器
    cl 2>&1 | findstr /C:"Microsoft" >nul
    if %errorlevel% equ 0 (
        echo [成功] 编译器正常工作
    )
)
echo.

echo [2] 检查源文件...
set missing=0
for %%f in (main.c stack.c queue.c list.c sort.c search.c utils.c) do (
    if exist %%f (
        echo [存在] %%f
    ) else (
        echo [缺失] %%f
        set missing=1
    )
)
echo.

if %missing% equ 1 (
    echo [错误] 缺少必要的源文件
    pause
    exit /b 1
)

echo [3] 检查头文件...
set missing=0
for %%f in (stack.h queue.h list.h sort.h search.h utils.h) do (
    if exist %%f (
        echo [存在] %%f
    ) else (
        echo [缺失] %%f
        set missing=1
    )
)
echo.

if %missing% equ 1 (
    echo [警告] 缺少一些头文件，可能影响编译
)

echo [4] 清理旧文件...
del *.obj demo.exe demo.ilk demo.pdb vc140.pdb 2>nul
if %errorlevel% equ 0 (
    echo [成功] 清理完成
) else (
    echo [信息] 没有需要清理的文件
)
echo.

echo [5] 开始编译...
echo 执行命令: cl /EHsc /utf-8 /W3 main.c stack.c queue.c list.c sort.c search.c utils.c /Fe:demo.exe
echo.
cl /EHsc /utf-8 /W3 main.c stack.c queue.c list.c sort.c search.c utils.c /Fe:demo.exe
set compile_result=%errorlevel%
echo.

if %compile_result% equ 0 (
    echo [成功] 编译完成！
    echo.
    echo [6] 检查可执行文件...
    if exist demo.exe (
        echo [成功] 找到 demo.exe
        echo.
        echo [7] 运行程序...
        echo ========================================
        demo.exe
        echo ========================================
        echo.
        echo [完成] 程序执行完毕
    ) else (
        echo [错误] 未找到 demo.exe，但编译显示成功
    )
) else (
    echo [错误] 编译失败，错误代码: %compile_result%
    echo.
    echo 请检查上方的错误信息
)

echo.
pause

