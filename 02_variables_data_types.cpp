// 第2课：变量与数据类型
// 学习如何存储和处理数据

#include <iostream>
#include <string>  // 引入字符串类型
using namespace std;

int main() {
    cout << "=== C++ 基本数据类型 ===" << endl << endl;
    
    // 1. 整型 (integer) - 存储整数
    int age = 25;                // 声明并初始化一个整型变量
    int score = 100;             // 另一个整型变量
    cout << "1. 整型 (int):" << endl;
    cout << "   年龄: " << age << " 岁" << endl;
    cout << "   分数: " << score << " 分" << endl << endl;
    
    // 2. 浮点型 (floating-point) - 存储小数
    float price = 19.99f;        // 单精度浮点数 (末尾加f)
    double pi = 3.1415926535;    // 双精度浮点数 (更高精度)
    cout << "2. 浮点型:" << endl;
    cout << "   价格: $" << price << endl;
    cout << "   圆周率: " << pi << endl << endl;
    
    // 3. 字符型 (character) - 存储单个字符
    char grade = 'A';            // 单引号表示字符
    char symbol = '$';
    cout << "3. 字符型 (char):" << endl;
    cout << "   等级: " << grade << endl;
    cout << "   符号: " << symbol << endl << endl;
    
    // 4. 布尔型 (boolean) - 存储真/假
    bool isStudent = true;       // true 或 false
    bool isRaining = false;
    cout << "4. 布尔型 (bool):" << endl;
    cout << "   是学生吗? " << isStudent << " (true=1, false=0)" << endl;
    cout << "   在下雨吗? " << isRaining << endl << endl;
    
    // 5. 字符串 (string) - 存储文本
    string name = "张三";
    string message = "欢迎学习C++";
    cout << "5. 字符串 (string):" << endl;
    cout << "   姓名: " << name << endl;
    cout << "   消息: " << message << endl << endl;
    
    // 6. 常量 (constant) - 不可改变的值
    const double DISCOUNT = 0.15;     // 声明常量，命名通常用大写
    const int MAX_SCORE = 100;
    cout << "6. 常量 (const):" << endl;
    cout << "   折扣率: " << DISCOUNT << endl;
    cout << "   最高分: " << MAX_SCORE << endl << endl;
    
    // 7. 变量的修改
    cout << "7. 变量修改示例:" << endl;
    int count = 10;
    cout << "   初始值: " << count << endl;
    count = 20;                      // 修改变量的值
    cout << "   修改后: " << count << endl << endl;
    
    // 8. 类型大小 (sizeof)
    cout << "8. 数据类型的大小 (单位: 字节):" << endl;
    cout << "   int: " << sizeof(int) << " 字节" << endl;
    cout << "   float: " << sizeof(float) << " 字节" << endl;
    cout << "   double: " << sizeof(double) << " 字节" << endl;
    cout << "   char: " << sizeof(char) << " 字节" << endl;
    cout << "   bool: " << sizeof(bool) << " 字节" << endl;
    cout << "   string: " << sizeof(string) << " 字节 (大小可变)" << endl << endl;
    
    // 9. 数学运算
    cout << "9. 基本运算:" << endl;
    int a = 15, b = 4;
    cout << "   a = " << a << ", b = " << b << endl;
    cout << "   加法: a + b = " << (a + b) << endl;
    cout << "   减法: a - b = " << (a - b) << endl;
    cout << "   乘法: a * b = " << (a * b) << endl;
    cout << "   除法: a / b = " << (a / b) << " (整数除法)" << endl;
    cout << "   取余: a % b = " << (a % b) << endl << endl;
    
    // 10. 浮点数运算
    cout << "10. 浮点数运算:" << endl;
    double x = 10.5, y = 3.2;
    cout << "   x = " << x << ", y = " << y << endl;
    cout << "   浮点除法: x / y = " << (x / y) << endl;
    
    // 11. 综合示例
    cout << "11. 综合示例 - 计算购物车总价:" << endl;
    int quantity = 3;
    double unitPrice = 29.99;
    double total = quantity * unitPrice;
    double finalPrice = total * (1 - DISCOUNT);
    
    cout << "   商品数量: " << quantity << endl;
    cout << "   单价: $" << unitPrice << endl;
    cout << "   小计: $" << total << endl;
    cout << "   折扣: " << (DISCOUNT * 100) << "%" << endl;
    cout << "   最终价格: $" << finalPrice << endl;
    
    return 0;
}

/*
  重要概念总结：
  
  1. 变量命名规则：
     - 以字母或下划线开头
     - 只能包含字母、数字、下划线
     - 区分大小写
     - 不能使用C++关键字
  
  2. 数据类型选择：
     - 整数用 int
     - 小数用 double (精度更高)
     - 真假用 bool
     - 单个字符用 char
     - 文本用 string
  
  3. 最佳实践：
     - 变量名要有意义 (如：totalPrice 而非 tp)
     - 常量用大写 (如：MAX_SIZE)
     - 声明时就初始化
     - 根据需求选择合适的数据类型
  
  编译和运行：
  g++ 02_variables_data_types.cpp -o variables.exe
  variables.exe
  
  课后练习：
  1. 修改各变量的值，观察输出变化
  2. 添加新的变量类型进行计算
  3. 尝试错误的类型赋值，观察编译错误
  4. 计算圆的面积 (半径 × 半径 × π)
*/