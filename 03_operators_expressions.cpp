// 第3课：运算符与表达式
// 学习C++中的各种运算符及其使用

#include <iostream>
#include <cmath>    // 数学函数库
#include <iomanip>  // 格式化输出
using namespace std;

int main() {
    cout << "=== C++ 运算符与表达式 ===" << endl << endl;
    
    cout << fixed << setprecision(2);  // 设置浮点数输出格式
    
    // 1. 算术运算符
    cout << "1. 算术运算符 (Arithmetic Operators):" << endl;
    int a = 10, b = 3;
    cout << "   a = " << a << ", b = " << b << endl;
    cout << "   加法 (+): a + b = " << a + b << endl;
    cout << "   减法 (-): a - b = " << a - b << endl;
    cout << "   乘法 (*): a * b = " << a * b << endl;
    cout << "   除法 (/): a / b = " << a / b << " (整数除法)" << endl;
    cout << "   取余 (%): a % b = " << a % b << endl;
    
    double x = 10.5, y = 3.2;
    cout << "   x = " << x << ", y = " << y << endl;
    cout << "   浮点除法: x / y = " << x / y << endl << endl;
    
    // 2. 赋值运算符
    cout << "2. 赋值运算符 (Assignment Operators):" << endl;
    int num = 5;
    cout << "   初始值: num = " << num << endl;
    
    num += 3;  // num = num + 3
    cout << "   += : num += 3 → num = " << num << endl;
    
    num -= 2;  // num = num - 2
    cout << "   -= : num -= 2 → num = " << num << endl;
    
    num *= 2;  // num = num * 2
    cout << "   *= : num *= 2 → num = " << num << endl;
    
    num /= 4;  // num = num / 4
    cout << "   /= : num /= 4 → num = " << num << endl;
    
    num %= 3;  // num = num % 3
    cout << "   %= : num %= 3 → num = " << num << endl << endl;
    
    // 3. 关系运算符 (返回bool值)
    cout << "3. 关系运算符 (Relational Operators):" << endl;
    int p = 10, q = 20;
    cout << "   p = " << p << ", q = " << q << endl;
    cout << "   相等 (==): p == q → " << (p == q) << endl;
    cout << "   不等 (!=): p != q → " << (p != q) << endl;
    cout << "   小于 (<): p < q → " << (p < q) << endl;
    cout << "   大于 (>): p > q → " << (p > q) << endl;
    cout << "   小于等于 (<=): p <= q → " << (p <= q) << endl;
    cout << "   大于等于 (>=): p >= q → " << (p >= q) << endl << endl;
    
    // 4. 逻辑运算符
    cout << "4. 逻辑运算符 (Logical Operators):" << endl;
    bool condition1 = true, condition2 = false;
    cout << "   condition1 = " << condition1 << ", condition2 = " << condition2 << endl;
    cout << "   逻辑与 (&&): condition1 && condition2 → " << (condition1 && condition2) << endl;
    cout << "   逻辑或 (||): condition1 || condition2 → " << (condition1 || condition2) << endl;
    cout << "   逻辑非 (!): !condition1 → " << (!condition1) << endl;
    cout << "             !condition2 → " << (!condition2) << endl << endl;
    
    // 5. 递增递减运算符
    cout << "5. 递增递减运算符 (Increment/Decrement):" << endl;
    int counter = 5;
    cout << "   初始值: counter = " << counter << endl;
    
    // 前缀递增
    int result1 = ++counter;  // 先加1，再赋值
    cout << "   前缀递增: result1 = ++counter = " << result1 << endl;
    cout << "   counter 现在的值: " << counter << endl;
    
    // 后缀递增
    counter = 5;  // 重置
    int result2 = counter++;  // 先赋值，再加1
    cout << "   后缀递增: result2 = counter++ = " << result2 << endl;
    cout << "   counter 现在的值: " << counter << endl;
    
    // 前缀递减
    counter = 5;
    int result3 = --counter;  // 先减1，再赋值
    cout << "   前缀递减: result3 = --counter = " << result3 << endl;
    
    // 后缀递减
    counter = 5;
    int result4 = counter--;  // 先赋值，再减1
    cout << "   后缀递减: result4 = counter-- = " << result4 << endl;
    cout << "   counter 现在的值: " << counter << endl << endl;
    
    // 6. 位运算符 (按位运算)
    cout << "6. 位运算符 (Bitwise Operators):" << endl;
    int m = 5;  // 二进制: 0101
    int n = 3;  // 二进制: 0011
    cout << "   m = " << m << " (二进制: 0101), n = " << n << " (二进制: 0011)" << endl;
    cout << "   按位与 (&): m & n = " << (m & n) << " (二进制: 0001)" << endl;
    cout << "   按位或 (|): m | n = " << (m | n) << " (二进制: 0111 = 7)" << endl;
    cout << "   按位异或 (^): m ^ n = " << (m ^ n) << " (二进制: 0110 = 6)" << endl;
    cout << "   按位取反 (~): ~m = " << (~m) << " (二进制补码形式)" << endl;
    cout << "   左移 (<<): m << 1 = " << (m << 1) << " (二进制: 1010 = 10)" << endl;
    cout << "   右移 (>>): m >> 1 = " << (m >> 1) << " (二进制: 0010 = 2)" << endl << endl;
    
    // 7. 条件运算符 (三元运算符)
    cout << "7. 条件运算符 (Conditional Operator, 三元运算符 ?: )" << endl;
    int score = 85;
    string grade = (score >= 60) ? "及格" : "不及格";
    cout << "   分数: " << score << " → " << grade << endl;
    
    int max = (a > b) ? a : b;
    cout << "   a = " << a << ", b = " << b << " → 较大的数是: " << max << endl << endl;
    
    // 8. 运算符优先级
    cout << "8. 运算符优先级示例:" << endl;
    int result = 2 + 3 * 4;  // 乘法优先
    cout << "   2 + 3 * 4 = " << result << endl;
    
    result = (2 + 3) * 4;   // 括号改变优先级
    cout << "   (2 + 3) * 4 = " << result << endl;
    
    result = 10 - 4 / 2;
    cout << "   10 - 4 / 2 = " << result << endl;
    
    result = (10 - 4) / 2;
    cout << "   (10 - 4) / 2 = " << result << endl << endl;
    
    // 9. 数学函数使用
    cout << "9. 数学函数 (cmath库):" << endl;
    double angle = 45.0;  // 角度
    double radian = angle * 3.1415926535 / 180.0;  // 转换为弧度
    
    cout << "   角度: " << angle << "°" << endl;
    cout << "   sin(" << angle << "°) = " << sin(radian) << endl;
    cout << "   cos(" << angle << "°) = " << cos(radian) << endl;
    cout << "   tan(" << angle << "°) = " << tan(radian) << endl;
    cout << "   平方根: sqrt(16) = " << sqrt(16) << endl;
    cout << "   绝对值: abs(-5) = " << abs(-5) << endl;
    cout << "   幂运算: pow(2, 3) = " << pow(2, 3) << endl << endl;
    
    // 10. 综合示例：计算器
    cout << "10. 综合示例：简单计算器" << endl;
    cout << "========================" << endl;
    
    int num1 = 15, num2 = 4;
    char operation = '/';
    
    cout << "   数字1: " << num1 << endl;
    cout << "   数字2: " << num2 << endl;
    cout << "   操作符: " << operation << endl;
    
    double calculation = 0;
    
    switch(operation) {
        case '+':
            calculation = num1 + num2;
            cout << "   结果: " << num1 << " + " << num2 << " = " << calculation << endl;
            break;
        case '-':
            calculation = num1 - num2;
            cout << "   结果: " << num1 << " - " << num2 << " = " << calculation << endl;
            break;
        case '*':
            calculation = num1 * num2;
            cout << "   结果: " << num1 << " * " << num2 << " = " << calculation << endl;
            break;
        case '/':
            if(num2 != 0) {
                calculation = static_cast<double>(num1) / num2;
                cout << "   结果: " << num1 << " / " << num2 << " = " << calculation << endl;
            } else {
                cout << "   错误：除数不能为0！" << endl;
            }
            break;
        case '%':
            calculation = num1 % num2;
            cout << "   结果: " << num1 << " % " << num2 << " = " << calculation << endl;
            break;
        default:
            cout << "   错误：不支持的操作符！" << endl;
    }
    
    return 0;
}

/*
  运算符优先级表 (从高到低):
  
  1. ()  []  .  ->          (括号、下标、成员访问)
  2. ++  --  !  ~  + -      (递增递减、逻辑非、按位取反、正负号)
  3. *  /  %                (乘除取余)
  4. +  -                   (加减)
  5. <<  >>                 (位移)
  6. <  <=  >  >=           (关系比较)
  7. ==  !=                 (相等比较)
  8. &                      (按位与)
  9. ^                      (按位异或)
  10. |                     (按位或)
  11. &&                    (逻辑与)
  12. ||                    (逻辑或)
  13. ?:                    (条件运算符)
  14. =  +=  -=  *=  /=  %=  (赋值)
  
  记忆技巧：括号优先，然后是算术，关系，逻辑，最后赋值。
  
  重要概念：
  1. 整数除法会丢弃小数部分
  2. 递增递减的前缀/后缀区别很重要
  3. 条件运算符可以简化if-else
  4. 位运算符用于低级编程
  
  编译运行：
  g++ 03_operators_expressions.cpp -o operators.exe
  operators.exe
  
  课后练习：
  1. 修改操作数，观察结果变化
  2. 尝试所有赋值运算符的组合
  3. 编写程序计算二次方程的根
  4. 实现一个单位转换器 (摄氏度转华氏度)
  5. 使用位运算符检查奇偶性
*/