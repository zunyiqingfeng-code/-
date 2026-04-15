@echo off
echo 编译C++基础语法学习所有文件
echo ========================================

REM 切换到脚本所在目录
cd /d "%~dp0"

REM 检查g++是否可用
where g++ >nul 2>&1
if errorlevel 1 (
    echo 错误：未找到g++编译器！
    echo 请安装TDM-GCC或MinGW并添加到PATH环境变量
    pause
    exit /b 1
)

echo 检测到g++编译器，开始编译...
echo.

REM 编译各个文件
echo 编译01_hello_world.cpp...
g++ 01_hello_world.cpp -o hello_world.exe -std=c++11
if errorlevel 1 (
    echo 编译失败！
    pause
    exit /b 1
)

echo 编译02_variables_data_types.cpp...
g++ 02_variables_data_types.cpp -o variables.exe -std=c++11
if errorlevel 1 (
    echo 编译失败！
    pause
    exit /b 1
)

echo 编译03_operators_expressions.cpp...
g++ 03_operators_expressions.cpp -o operators.exe -std=c++11
if errorlevel 1 (
    echo 编译失败！
    pause
    exit /b 1
)

echo 编译04_flow_control.cpp...
g++ 04_flow_control.cpp -o flow_control.exe -std=c++11
if errorlevel 1 (
    echo 编译失败！
    pause
    exit /b 1
)

echo 编译05_arrays_strings.cpp...
g++ 05_arrays_strings.cpp -o arrays_strings.exe -std=c++11
if errorlevel 1 (
    echo 编译失败！
    pause
    exit /b 1
)

echo 编译06_functions.cpp...
g++ 06_functions.cpp -o functions.exe -std=c++11
if errorlevel 1 (
    echo 编译失败！
    pause
    exit /b 1
)

echo 编译07_pointers.cpp...
g++ 07_pointers.cpp -o pointers.exe -std=c++11
if errorlevel 1 (
    echo 编译失败！
    pause
    exit /b 1
)

echo 编译08_references.cpp...
g++ 08_references.cpp -o references.exe -std=c++11
if errorlevel 1 (
    echo 编译失败！
    pause
    exit /b 1
)

echo.
echo ========================================
echo 所有文件编译成功！
echo.
echo 生成的可执行文件：
dir *.exe
echo.
echo 运行测试：
echo 1. hello_world.exe
echo 2. variables.exe
echo 3. operators.exe
echo 4. flow_control.exe
echo 5. arrays_strings.exe
echo 6. functions.exe
echo 7. pointers.exe
echo 8. references.exe
echo.
pause