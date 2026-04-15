// 第7课：指针
// 学习C++中最强大的特性之一 - 指针

#include <iostream>
#include <string>
#include <cstdlib>  // 用于动态内存分配
#include <ctime>    // 用于随机数
using namespace std;

int main() {
    cout << "=== C++ 指针 ===" << endl << endl;
    
    // 1. 指针的基本概念
    cout << "1. 指针的基本概念:" << endl;
    cout << "   - 指针是存储内存地址的变量" << endl;
    cout << "   - 通过指针可以间接访问数据" << endl;
    cout << "   - 使用 & 获取地址，使用 * 解引用" << endl << endl;
    
    // 2. 基本指针操作
    cout << "2. 基本指针操作:" << endl;
    int num = 42;
    int *ptr = &num;  // ptr存储num的地址
    
    cout << "   变量 num 的值: " << num << endl;
    cout << "   变量 num 的地址: " << &num << endl;
    cout << "   指针 ptr 存储的地址: " << ptr << endl;
    cout << "   通过指针访问的值 (*ptr): " << *ptr << endl << endl;
    
    // 3. 通过指针修改变量
    cout << "3. 通过指针修改变量:" << endl;
    *ptr = 100;
    cout << "   修改 *ptr = 100 后:" << endl;
    cout << "   num 的值: " << num << endl;
    cout << "   *ptr 的值: " << *ptr << endl << endl;
    
    // 4. 空指针和野指针
    cout << "4. 空指针和野指针:" << endl;
    int *nullPtr = nullptr;  // 现代C++推荐使用nullptr
    int *wildPtr;            // 未初始化，野指针
    
    cout << "   空指针: " << nullPtr << endl;
    // cout << "   野指针: " << wildPtr << endl;  // 危险！可能崩溃
    cout << "   空指针解引用检查: ";
    
    if (nullPtr == nullptr) {
        cout << "指针为空，不能解引用" << endl;
    } else {
        cout << "值: " << *nullPtr << endl;
    }
    cout << endl;
    
    // 5. 指针运算
    cout << "5. 指针运算:" << endl;
    int arr[] = {10, 20, 30, 40, 50};
    int *arrPtr = arr;  // 数组名本身就是地址
    
    cout << "   数组: [";
    for (int i = 0; i < 5; i++) {
        cout << arr[i];
        if (i < 4) cout << ", ";
    }
    cout << "]" << endl;
    
    cout << "   数组首地址: " << arr << endl;
    cout << "   arrPtr[0]: " << arrPtr[0] << endl;
    cout << "   *(arrPtr + 1): " << *(arrPtr + 1) << endl;
    cout << "   *(arr + 2): " << *(arr + 2) << endl;
    cout << "   arrPtr[3]: " << arrPtr[3] << endl;
    
    // 遍历数组
    cout << "   指针遍历数组: ";
    for (int *p = arr; p < arr + 5; p++) {
        cout << *p << " ";
    }
    cout << endl << endl;
    
    // 6. 指针与字符串
    cout << "6. 指针与字符串:" << endl;
    const char *str1 = "Hello, C++";
    char str2[] = "Pointer Example";
    
    cout << "   字符串指针 str1: " << str1 << endl;
    cout << "   字符数组 str2: " << str2 << endl;
    
    // 遍历字符串
    cout << "   遍历字符串字符: ";
    const char *p = str1;
    while (*p != '\0') {
        cout << *p;
        p++;
    }
    cout << endl << endl;
    
    // 7. 动态内存分配
    cout << "7. 动态内存分配:" << endl;
    
    // 动态分配单个int
    int *dynamicInt = new int;
    *dynamicInt = 999;
    cout << "   动态分配int: " << *dynamicInt << endl;
    delete dynamicInt;  // 必须释放内存
    dynamicInt = nullptr;
    
    // 动态分配数组
    int size = 5;
    int *dynamicArray = new int[size];
    
    // 初始化动态数组
    srand(time(0));
    cout << "   动态数组: [";
    for (int i = 0; i < size; i++) {
        dynamicArray[i] = rand() % 100;
        cout << dynamicArray[i];
        if (i < size - 1) cout << ", ";
    }
    cout << "]" << endl;
    
    // 计算平均值
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += dynamicArray[i];
    }
    double average = static_cast<double>(sum) / size;
    cout << "   平均值: " << average << endl;
    
    // 释放动态数组
    delete[] dynamicArray;
    dynamicArray = nullptr;
    cout << endl;
    
    // 8. 指针的指针（多级指针）
    cout << "8. 多级指针:" << endl;
    int value = 777;
    int *ptr1 = &value;
    int **ptr2 = &ptr1;
    int ***ptr3 = &ptr2;
    
    cout << "   值: " << value << endl;
    cout << "   *ptr1: " << *ptr1 << endl;
    cout << "   **ptr2: " << **ptr2 << endl;
    cout << "   ***ptr3: " << ***ptr3 << endl;
    cout << "   地址链: value→" << &value << "→ptr1→" << ptr1 
         << "→ptr2→" << ptr2 << "→ptr3" << endl << endl;
    
    // 9. 函数指针
    cout << "9. 函数指针:" << endl;
    
    // 定义函数
    auto add = [](int a, int b) -> int { return a + b; };
    auto multiply = [](int a, int b) -> int { return a * b; };
    
    // 函数指针声明
    int (*funcPtr)(int, int);
    
    // 指向add函数
    funcPtr = add;
    cout << "   add(5, 3) 通过指针: " << funcPtr(5, 3) << endl;
    
    // 指向multiply函数
    funcPtr = multiply;
    cout << "   multiply(5, 3) 通过指针: " << funcPtr(5, 3) << endl;
    
    // 函数指针数组
    int (*funcArray[2])(int, int) = {add, multiply};
    cout << "   函数指针数组[0](10, 2): " << funcArray[0](10, 2) << endl;
    cout << "   函数指针数组[1](10, 2): " << funcArray[1](10, 2) << endl << endl;
    
    // 10. 智能指针简介（C++11）
    cout << "10. 智能指针简介 (C++11):" << endl;
    cout << "   1. unique_ptr: 独占所有权，不能复制" << endl;
    cout << "   2. shared_ptr: 共享所有权，有引用计数" << endl;
    cout << "   3. weak_ptr: 不增加引用计数的指针" << endl;
    cout << "   （需要包含<memory>头文件）" << endl << endl;
    
    // 11. 指针常见错误
    cout << "11. 指针常见错误和注意事项:" << endl;
    cout << "   1. 解引用空指针" << endl;
    cout << "   2. 内存泄漏（忘记delete）" << endl;
    cout << "   3. 重复释放（double free）" << endl;
    cout << "   4. 悬空指针（指向已释放的内存）" << endl;
    cout << "   5. 数组越界访问" << endl;
    cout << "   6. 类型不匹配的指针操作" << endl << endl;
    
    // 12. 指针与const
    cout << "12. 指针与const:" << endl;
    
    int x = 100;
    int y = 200;
    
    // const在不同位置的语义
    const int *p1 = &x;         // 指向常量的指针（值不能改）
    int *const p2 = &x;         // 指针常量（指针不能改）
    const int *const p3 = &x;   // 指向常量的指针常量
    
    cout << "   const int *p1: 可以改变指向，不能改变值" << endl;
    cout << "   int *const p2: 不能改变指向，可以改变值" << endl;
    cout << "   const int *const p3: 既不能改变指向，也不能改变值" << endl << endl;
    
    // 13. 指针的应用示例：交换函数
    cout << "13. 指针应用：交换函数:" << endl;
    
    auto swapWithPointers = [](int *a, int *b) {
        int temp = *a;
        *a = *b;
        *b = temp;
    };
    
    int n1 = 5, n2 = 10;
    cout << "   交换前: n1 = " << n1 << ", n2 = " << n2 << endl;
    swapWithPointers(&n1, &n2);
    cout << "   交换后: n1 = " << n1 << ", n2 = " << n2 << endl << endl;
    
    // 14. 指针的应用示例：二维数组
    cout << "14. 指针应用：二维数组:" << endl;
    
    int matrix[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    
    cout << "   二维数组:" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "   ";
        for (int j = 0; j < 4; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
    
    // 使用指针遍历二维数组
    cout << "   使用指针遍历:" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "   ";
        int *rowPtr = matrix[i];  // 每行是一个一维数组
        for (int j = 0; j < 4; j++) {
            cout << *(rowPtr + j) << "\t";
        }
        cout << endl;
    }
    cout << endl;
    
    // 15. 综合练习：学生成绩管理系统
    cout << "15. 综合练习：学生成绩管理系统" << endl;
    cout << "===============================" << endl;
    
    int numStudents = 3;
    int *scores = new int[numStudents];
    
    // 输入成绩
    scores[0] = 85;
    scores[1] = 92;
    scores[2] = 78;
    
    // 显示成绩
    cout << "   学生成绩: ";
    for (int i = 0; i < numStudents; i++) {
        cout << "学生" << i+1 << ":" << scores[i] << "分  ";
    }
    cout << endl;
    
    // 计算统计信息
    int maxScore = scores[0];
    int minScore = scores[0];
    int total = 0;
    
    for (int i = 0; i < numStudents; i++) {
        if (scores[i] > maxScore) maxScore = scores[i];
        if (scores[i] < minScore) minScore = scores[i];
        total += scores[i];
    }
    
    double avgScore = static_cast<double>(total) / numStudents;
    
    cout << "   最高分: " << maxScore << endl;
    cout << "   最低分: " << minScore << endl;
    cout << "   平均分: " << avgScore << endl;
    
    // 释放内存
    delete[] scores;
    scores = nullptr;
    
    cout << endl;
    
    // 16. 指针安全的最佳实践
    cout << "16. 指针安全的最佳实践:" << endl;
    cout << "   1. 总是初始化指针" << endl;
    cout << "   2. 使用nullptr代替NULL或0" << endl;
    cout << "   3. 解引用前检查指针是否为空" << endl;
    cout << "   4. 分配和释放配对（new/delete, new[]/delete[]）" << endl;
    cout << "   5. 释放后立即设为nullptr" << endl;
    cout << "   6. 优先使用智能指针" << endl;
    cout << "   7. 避免使用裸指针直接管理内存" << endl << endl;
    
    cout << "=== 指针学习结束 ===" << endl;
    cout << "指针是C++中最强大但也最危险的工具之一。" << endl;
    cout << "正确使用指针可以写出高效的程序，" << endl;
    cout << "错误使用指针可能导致程序崩溃或安全漏洞。" << endl;
    
    return 0;
}

/*
   指针要点总结：
   
   1. 指针概念：
      - 指针存储内存地址
      - 使用 & 获取变量地址
      - 使用 * 解引用指针获取值
   
   2. 指针类型：
      - 普通指针
      - 空指针（nullptr）
      - 函数指针
      - 多级指针
      - const指针
   
   3. 动态内存管理：
      - new / delete 分配和释放单个对象
      - new[] / delete[] 分配和释放数组
   
   4. 指针运算：
      - 指针加减整数
      - 指针比较
      - 数组名作为指针使用
   
   5. 常见错误：
      - 空指针解引用
      - 内存泄漏
      - 悬空指针
      - 数组越界
   
   6. 最佳实践：
      - 使用智能指针
      - 检查指针有效性
      - 配对使用new/delete
      - 释放后设为nullptr
   
   编译和运行：
   g++ 07_pointers.cpp -o pointers.exe
   pointers.exe
   
   课后练习：
   1. 编写函数用指针交换两个变量的值
   2. 使用动态内存分配创建整数数组并排序
   3. 实现字符串反转函数（使用指针操作）
   4. 创建函数指针数组实现简单计算器
   5. 使用指针操作二维数组计算矩阵乘法
   6. 实现链表的节点结构（使用指针连接）
   7. 编写函数统计字符串中特定字符的出现次数
   8. 使用指针实现冒泡排序算法
   9. 创建学生结构体数组，使用指针操作数据
   10. 实现动态增长的数组类（模拟vector）
*/