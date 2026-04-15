// 第6课：函数
// 学习代码复用和模块化编程

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

// 函数原型声明
int add(int a, int b);
double multiply(double x, double y);
void printMessage(string message);
int factorial(int n);
int findMax(int arr[], int size);
void swapValues(int &a, int &b);
void swapWithPointers(int *a, int *b);
int power(int base, int exponent = 2);  // 默认参数

// 1. 基本函数
int add(int a, int b) {
    return a + b;
}

// 2. 不同返回类型的函数
double multiply(double x, double y) {
    return x * y;
}

// 3. 无返回值函数
void printMessage(string message) {
    cout << "消息: " << message << endl;
}

// 4. 函数重载 - 同名不同参数
int square(int x) {
    return x * x;
}

double square(double x) {
    return x * x;
}

// 5. 递归函数
int factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

// 6. 数组作为参数
int findMax(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// 7. 引用传递
void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// 8. 指针传递
void swapWithPointers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// 9. 默认参数函数
int power(int base, int exponent) {
    int result = 1;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

// 10. 内联函数
inline int cube(int x) {
    return x * x * x;
}

// 11. 常量参数
void printArray(const int arr[], int size) {
    cout << "数组元素: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// 12. 返回引用（注意避免返回局部变量的引用）
int& getElement(int arr[], int index) {
    return arr[index];
}

int main() {
    cout << "=== C++ 函数 ===" << endl << endl;
    
    // 1. 基本函数调用
    cout << "1. 基本函数调用:" << endl;
    int sum = add(5, 3);
    cout << "   add(5, 3) = " << sum << endl << endl;
    
    // 2. 不同类型函数
    cout << "2. 不同类型函数:" << endl;
    double product = multiply(2.5, 4.0);
    cout << "   multiply(2.5, 4.0) = " << product << endl;
    printMessage("欢迎学习C++函数！");
    cout << endl;
    
    // 3. 函数重载
    cout << "3. 函数重载 (Overloading):" << endl;
    cout << "   square(5) = " << square(5) << endl;
    cout << "   square(2.5) = " << square(2.5) << endl << endl;
    
    // 4. 递归函数
    cout << "4. 递归函数 (Recursion):" << endl;
    int num = 5;
    cout << "   factorial(" << num << ") = " << factorial(num) << endl;
    
    // 递归示例：斐波那契数列
    cout << "   斐波那契数列前10项: ";
    for (int i = 0; i < 10; i++) {
        // 简单的递归斐波那契函数
        auto fib = [](auto&& self, int n) -> int {
            if (n <= 1) return n;
            return self(self, n - 1) + self(self, n - 2);
        };
        cout << fib(fib, i) << " ";
    }
    cout << endl << endl;
    
    // 5. 数组参数
    cout << "5. 数组作为参数:" << endl;
    int numbers[] = {23, 45, 12, 67, 34, 89};
    int arrSize = sizeof(numbers) / sizeof(numbers[0]);
    
    cout << "   数组: ";
    printArray(numbers, arrSize);
    cout << "   最大值: " << findMax(numbers, arrSize) << endl << endl;
    
    // 6. 值传递 vs 引用传递
    cout << "6. 值传递 vs 引用传递:" << endl;
    int x = 10, y = 20;
    cout << "   交换前: x = " << x << ", y = " << y << endl;
    
    // 值传递不会改变原值
    auto swapByValue = [](int a, int b) {
        int temp = a;
        a = b;
        b = temp;
    };
    swapByValue(x, y);
    cout << "   值传递后: x = " << x << ", y = " << y << endl;
    
    // 引用传递会改变原值
    swapValues(x, y);
    cout << "   引用传递后: x = " << x << ", y = " << y << endl << endl;
    
    // 7. 指针传递
    cout << "7. 指针传递:" << endl;
    int a = 100, b = 200;
    cout << "   交换前: a = " << a << ", b = " << b << endl;
    swapWithPointers(&a, &b);
    cout << "   指针传递后: a = " << a << ", b = " << b << endl << endl;
    
    // 8. 默认参数
    cout << "8. 默认参数:" << endl;
    cout << "   power(3) = " << power(3) << " (使用默认 exponent=2)" << endl;
    cout << "   power(3, 4) = " << power(3, 4) << " (指定 exponent=4)" << endl << endl;
    
    // 9. 内联函数
    cout << "9. 内联函数:" << endl;
    cout << "   cube(4) = " << cube(4) << endl << endl;
    
    // 10. 返回引用
    cout << "10. 返回引用:" << endl;
    int scores[] = {85, 92, 78, 90};
    cout << "   原数组: ";
    printArray(scores, 4);
    
    // 通过返回的引用修改数组元素
    getElement(scores, 2) = 95;
    cout << "   修改第三个元素后: ";
    printArray(scores, 4);
    cout << endl;
    
    // 11. 函数指针
    cout << "11. 函数指针:" << endl;
    
    // 声明函数指针
    int (*funcPtr)(int, int);
    
    // 指向add函数
    funcPtr = add;
    cout << "   使用函数指针调用add(7, 8): " << funcPtr(7, 8) << endl;
    
    // 函数指针数组
    int (*operations[4])(int, int) = {add, nullptr, nullptr, nullptr};
    cout << "   通过函数指针数组调用: " << operations[0](10, 20) << endl << endl;
    
    // 12. 综合示例：计算器
    cout << "12. 综合示例：函数式计算器" << endl;
    cout << "==========================" << endl;
    
    // 定义计算函数
    auto calculator = [](char op, double num1, double num2) -> double {
        switch(op) {
            case '+': return num1 + num2;
            case '-': return num1 - num2;
            case '*': return num1 * num2;
            case '/': 
                if (num2 != 0) return num1 / num2;
                else {
                    cout << "错误：除数不能为0！" << endl;
                    return 0;
                }
            default:
                cout << "错误：不支持的操作符！" << endl;
                return 0;
        }
    };
    
    // 测试计算器
    double num1 = 15.5, num2 = 3.0;
    char ops[] = {'+', '-', '*', '/'};
    
    for (char op : ops) {
        double result = calculator(op, num1, num2);
        cout << "   " << num1 << " " << op << " " << num2 << " = " << result << endl;
    }
    cout << endl;
    
    // 13. 数学函数库示例
    cout << "13. 标准数学函数 (cmath库):" << endl;
    
    cout << "   sqrt(16) = " << sqrt(16) << endl;
    cout << "   pow(2, 5) = " << pow(2, 5) << endl;
    cout << "   abs(-10) = " << abs(-10) << endl;
    cout << "   ceil(3.2) = " << ceil(3.2) << endl;
    cout << "   floor(3.8) = " << floor(3.8) << endl;
    cout << "   round(3.5) = " << round(3.5) << endl << endl;
    
    // 14. 字符串函数示例
    cout << "14. 字符串函数:" << endl;
    
    string text = "C++ Programming is fun!";
    cout << "   原字符串: " << text << endl;
    cout << "   字符串长度: " << text.length() << endl;
    cout << "   子字符串(0, 3): " << text.substr(0, 3) << endl;
    
    size_t pos = text.find("Programming");
    if (pos != string::npos) {
        cout << "   \"Programming\" 在位置 " << pos << " 找到" << endl;
    }
    
    // 字符串替换
    text.replace(4, 11, "Coding");
    cout << "   替换后: " << text << endl << endl;
    
    // 15. 模块化编程示例
    cout << "15. 模块化编程：几何计算" << endl;
    cout << "========================" << endl;
    
    // 几何函数
    auto circleArea = [](double radius) -> double {
        return 3.14159 * radius * radius;
    };
    
    auto rectangleArea = [](double length, double width) -> double {
        return length * width;
    };
    
    auto triangleArea = [](double base, double height) -> double {
        return 0.5 * base * height;
    };
    
    // 计算各种形状面积
    double radius = 5.0;
    double length = 10.0, width = 6.0;
    double base = 8.0, height = 4.0;
    
    cout << "   圆 (半径 " << radius << ") 面积: " << circleArea(radius) << endl;
    cout << "   矩形 (" << length << "x" << width << ") 面积: " 
         << rectangleArea(length, width) << endl;
    cout << "   三角形 (底 " << base << ", 高 " << height << ") 面积: " 
         << triangleArea(base, height) << endl;
    
    return 0;
}

/*
   函数要点总结：
   
   1. 函数组成部分：
      - 返回类型
      - 函数名
      - 参数列表
      - 函数体
   
   2. 参数传递方式：
      - 值传递：创建副本，不改变原值
      - 引用传递：传递别名，改变原值
      - 指针传递：传递地址，改变原值
   
   3. 函数特性：
      - 重载：同名函数，不同参数
      - 递归：函数调用自身
      - 内联：避免函数调用开销
      - 默认参数：简化函数调用
   
   4. 重要概念：
      - 函数原型：声明函数接口
      - 作用域：局部变量 vs 全局变量
      - 生命周期：变量的存在时间
      - 函数指针：指向函数的指针
   
   5. 最佳实践：
      - 函数功能单一，命名清晰
      - 合理使用引用和指针
      - 避免过深的递归
      - 使用const保护参数
      - 优先使用引用而非指针
   
   编译和运行：
   g++ 06_functions.cpp -o functions.exe
   functions.exe
   
   课后练习：
   1. 编写函数判断一个数是否为质数
   2. 实现字符串反转函数（递归和非递归版本）
   3. 创建计算器程序，使用函数处理不同运算
   4. 实现冒泡排序函数，对整数数组排序
   5. 编写函数计算两个矩阵的乘积
   6. 创建递归函数生成斐波那契数列
   7. 实现函数重载，处理不同类型的数据排序
   8. 编写函数验证回文字符串
   9. 创建单位转换函数集（温度、长度、重量等）
   10. 实现简单的银行账户管理系统（使用函数）
*/