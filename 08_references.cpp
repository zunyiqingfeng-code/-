// 第8课：引用
// 学习C++中的引用类型 - 变量的别名

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    cout << "=== C++ 引用 ===" << endl << endl;
    
    // 1. 引用的基本概念
    cout << "1. 引用的基本概念:" << endl;
    cout << "   - 引用是变量的别名" << endl;
    cout << "   - 引用必须在声明时初始化" << endl;
    cout << "   - 引用一旦绑定就不能改变指向" << endl;
    cout << "   - 引用不占用额外内存（通常）" << endl << endl;
    
    // 2. 基本引用操作
    cout << "2. 基本引用操作:" << endl;
    int num = 42;
    int &ref = num;  // ref是num的引用（别名）
    
    cout << "   变量 num 的值: " << num << endl;
    cout << "   引用 ref 的值: " << ref << endl;
    cout << "   变量 num 的地址: " << &num << endl;
    cout << "   引用 ref 的地址: " << &ref << endl;
    
    // 通过引用修改变量
    ref = 100;
    cout << "   修改 ref = 100 后:" << endl;
    cout << "   num 的值: " << num << endl;
    cout << "   ref 的值: " << ref << endl << endl;
    
    // 3. 引用必须初始化
    cout << "3. 引用必须初始化:" << endl;
    // int &badRef;  // 错误：引用必须初始化
    int anotherNum = 777;
    int &goodRef = anotherNum;  // 正确：声明时初始化
    cout << "   正确初始化引用: goodRef = " << goodRef << endl << endl;
    
    // 4. 引用 vs 指针
    cout << "4. 引用与指针的区别:" << endl;
    int value = 50;
    int *ptr = &value;
    int &ref2 = value;
    
    cout << "   值: " << value << endl;
    cout << "   指针解引用: " << *ptr << endl;
    cout << "   引用: " << ref2 << endl;
    
    cout << "   区别:" << endl;
    cout << "   1. 指针可以重新指向，引用不能改变指向" << endl;
    cout << "   2. 指针可以为空，引用不能为空" << endl;
    cout << "   3. 指针需要解引用，引用直接使用" << endl;
    cout << "   4. 指针有指针运算，引用没有" << endl;
    cout << "   5. 指针有类型，引用只有别名" << endl << endl;
    
    // 5. 引用传递（函数参数）
    cout << "5. 引用传递作为函数参数:" << endl;
    
    auto swapByRef = [](int &a, int &b) {
        int temp = a;
        a = b;
        b = temp;
    };
    
    int x = 5, y = 10;
    cout << "   交换前: x = " << x << ", y = " << y << endl;
    swapByRef(x, y);
    cout << "   交换后: x = " << x << ", y = " << y << endl << endl;
    
    // 6. 常量引用（const引用）
    cout << "6. 常量引用 (const引用):" << endl;
    
    int normalVar = 100;
    const int &constRef = normalVar;  // 常量引用
    
    cout << "   正常变量: " << normalVar << endl;
    cout << "   常量引用: " << constRef << endl;
    
    // constRef = 200;  // 错误：不能通过常量引用修改变量
    normalVar = 200;  // 正确：可以通过原变量修改
    cout << "   修改原变量后: " << endl;
    cout << "   正常变量: " << normalVar << endl;
    cout << "   常量引用: " << constRef << endl << endl;
    
    // 7. 字面量引用
    cout << "7. 字面量引用:" << endl;
    const int &literalRef = 123;  // 常量引用可以绑定到字面量
    cout << "   字面量引用: " << literalRef << endl;
    
    // int &badLiteralRef = 456;  // 错误：非常量引用不能绑定字面量
    cout << "   const引用可以绑定字面量，普通引用不能" << endl << endl;
    
    // 8. 返回引用
    cout << "8. 返回引用:" << endl;
    
    int globalArray[5] = {10, 20, 30, 40, 50};
    
    // 返回数组元素的引用
    auto getElementRef = [&globalArray](int index) -> int& {
        return globalArray[index];
    };
    
    cout << "   原始数组: ";
    for (int i = 0; i < 5; i++) {
        cout << globalArray[i] << " ";
    }
    cout << endl;
    
    // 通过返回的引用修改数组
    getElementRef(2) = 999;
    cout << "   修改第三个元素后: ";
    for (int i = 0; i < 5; i++) {
        cout << globalArray[i] << " ";
    }
    cout << endl << endl;
    
    // 9. 返回局部变量的引用（危险！）
    cout << "9. 返回局部变量的引用（危险示例）:" << endl;
    
    auto dangerousFunc = []() -> int& {
        int localVar = 666;  // 局部变量
        return localVar;     // 错误：返回局部变量的引用
    };
    
    // int &dangerousRef = dangerousFunc();  // 悬空引用！
    // cout << "   危险引用: " << dangerousRef << endl;  // 未定义行为
    
    cout << "   警告：永远不要返回局部变量的引用！" << endl;
    cout << "   局部变量在函数结束时被销毁，引用将变为悬空引用。" << endl << endl;
    
    // 10. 引用与数组
    cout << "10. 引用与数组:" << endl;
    
    int arr[3] = {1, 2, 3};
    int (&arrRef)[3] = arr;  // 数组引用
    
    cout << "   数组: ";
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    cout << "   数组引用: ";
    for (int i = 0; i < 3; i++) {
        cout << arrRef[i] << " ";
    }
    cout << endl;
    
    // 修改通过数组引用
    arrRef[1] = 999;
    cout << "   修改后数组: ";
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    cout << endl << endl;
    
    // 11. 引用与结构体/类
    cout << "11. 引用与结构体/类:" << endl;
    
    struct Student {
        string name;
        int score;
    };
    
    Student s1 = {"张三", 85};
    Student &studentRef = s1;
    
    cout << "   原始学生: " << s1.name << ", " << s1.score << "分" << endl;
    
    // 通过引用修改
    studentRef.score = 95;
    studentRef.name = "李四";
    
    cout << "   修改后: " << s1.name << ", " << s1.score << "分" << endl << endl;
    
    // 12. 右值引用（C++11）
    cout << "12. 右值引用简介 (C++11):" << endl;
    cout << "   - 右值引用使用 && 声明" << endl;
    cout << "   - 用于移动语义和完美转发" << endl;
    cout << "   - 提高性能，避免不必要的拷贝" << endl;
    
    int normal = 100;
    int &lvalueRef = normal;         // 左值引用
    // int &&rvalueRef = normal;      // 错误：不能绑定左值
    
    int &&rvalueRef = 200;           // 右值引用可以绑定字面量
    cout << "   右值引用: " << rvalueRef << endl;
    
    // 移动语义示例（简化）
    auto createVector = []() -> vector<int> {
        return {1, 2, 3, 4, 5};
    };
    
    vector<int> v1 = createVector();       // 可能发生拷贝
    vector<int> v2 = move(v1);             // 移动语义
    
    cout << "   移动后 v1 大小: " << v1.size() << endl;
    cout << "   移动后 v2 大小: " << v2.size() << endl << endl;
    
    // 13. 引用在范围for循环中的应用
    cout << "13. 引用在范围for循环中的应用:" << endl;
    
    vector<int> numbers = {10, 20, 30, 40, 50};
    
    cout << "   原始vector: ";
    for (int n : numbers) {
        cout << n << " ";
    }
    cout << endl;
    
    // 使用引用修改vector元素
    cout << "   使用引用修改（每个元素加倍）: ";
    for (int &n : numbers) {
        n *= 2;
    }
    
    cout << endl << "   修改后: ";
    for (int n : numbers) {
        cout << n << " ";
    }
    cout << endl << endl;
    
    // 14. 引用与函数重载
    cout << "14. 引用与函数重载:" << endl;
    
    // 重载函数，参数类型不同
    auto processValue = [](int value) {
        cout << "   按值传递: " << value << endl;
    };
    
    auto processRef = [](int &ref) {
        cout << "   按引用传递: " << ref << endl;
        ref *= 2;  // 修改原值
    };
    
    auto processConstRef = [](const int &ref) {
        cout << "   按常量引用传递: " << ref << endl;
        // 不能修改ref
    };
    
    int testValue = 50;
    cout << "   原始值: " << testValue << endl;
    
    processValue(testValue);
    cout << "   按值传递后: " << testValue << endl;
    
    processRef(testValue);
    cout << "   按引用传递后: " << testValue << endl;
    
    processConstRef(testValue);
    cout << "   按常量引用传递后: " << testValue << endl << endl;
    
    // 15. 引用在STL算法中的应用
    cout << "15. 引用在STL算法中的应用:" << endl;
    
    vector<string> words = {"apple", "banana", "cherry", "date", "elderberry"};
    
    cout << "   原始单词: ";
    for (const string &word : words) {
        cout << word << " ";
    }
    cout << endl;
    
    // 使用引用修改每个单词（转换为大写）
    for (string &word : words) {
        for (char &ch : word) {
            ch = toupper(ch);
        }
    }
    
    cout << "   转换为大写后: ";
    for (const string &word : words) {
        cout << word << " ";
    }
    cout << endl << endl;
    
    // 16. 引用作为类成员
    cout << "16. 引用作为类成员:" << endl;
    
    class ReferenceMember {
    private:
        int &ref;  // 引用成员
    public:
        // 引用成员必须在构造函数初始化列表中初始化
        ReferenceMember(int &initialValue) : ref(initialValue) {}
        
        int getValue() const { return ref; }
        void setValue(int value) { ref = value; }
    };
    
    int externalValue = 1000;
    ReferenceMember rm(externalValue);
    
    cout << "   外部变量: " << externalValue << endl;
    cout << "   通过类访问: " << rm.getValue() << endl;
    
    rm.setValue(2000);
    cout << "   修改后外部变量: " << externalValue << endl << endl;
    
    // 17. 引用包装器（std::reference_wrapper）
    cout << "17. 引用包装器 (std::reference_wrapper):" << endl;
    cout << "   - 允许引用像值一样被复制和赋值" << endl;
    cout << "   - 可以存储在容器中（如vector）" << endl;
    cout << "   - 需要包含<functional>头文件" << endl << endl;
    
    // 18. 引用的性能优势
    cout << "18. 引用的性能优势:" << endl;
    cout << "   1. 避免大型对象的拷贝开销" << endl;
    cout << "   2. 函数参数传递更高效" << endl;
    cout << "   3. 支持原地修改数据" << endl;
    cout << "   4. 比指针语法更简洁安全" << endl << endl;
    
    // 19. 综合练习：引用实现计数器
    cout << "19. 综合练习：引用实现计数器" << endl;
    cout << "==============================" << endl;
    
    class Counter {
    private:
        int &countRef;  // 引用外部计数器
    public:
        Counter(int &ref) : countRef(ref) {}
        
        void increment() { countRef++; }
        void decrement() { countRef--; }
        int getValue() const { return countRef; }
    };
    
    int mainCounter = 0;
    Counter c1(mainCounter);
    Counter c2(mainCounter);  // 两个对象共享同一个计数器
    
    cout << "   初始值: " << mainCounter << endl;
    
    c1.increment();
    c1.increment();
    cout << "   c1两次增加后: " << mainCounter << endl;
    
    c2.increment();
    cout << "   c2增加后: " << mainCounter << endl;
    
    c1.decrement();
    cout << "   c1减少后: " << mainCounter << endl;
    
    cout << "   c1的值: " << c1.getValue() << endl;
    cout << "   c2的值: " << c2.getValue() << endl;
    cout << "   外部变量: " << mainCounter << endl << endl;
    
    // 20. 引用的最佳实践
    cout << "20. 引用的最佳实践:" << endl;
    cout << "   1. 优先使用引用而不是指针（当不需要改变指向时）" << endl;
    cout << "   2. 使用const引用作为函数参数（避免不必要的拷贝）" << endl;
    cout << "   3. 不要返回局部变量的引用" << endl;
    cout << "   4. 引用必须在声明时初始化" << endl;
    cout << "   5. 明确区分左值引用和右值引用" << endl;
    cout << "   6. 对于大型对象，总是使用引用传递" << endl;
    cout << "   7. 在范围for循环中使用引用修改容器元素" << endl;
    cout << "   8. 使用引用提高代码可读性" << endl << endl;
    
    cout << "=== 引用学习结束 ===" << endl;
    cout << "引用是C++中强大而安全的特性，" << endl;
    cout << "正确使用引用可以写出高效、简洁、安全的代码。" << endl;
    cout << "记住：引用是别名，指针是地址。" << endl;
    
    return 0;
}

/*
   引用要点总结：
   
   1. 引用概念：
      - 变量的别名
      - 必须在声明时初始化
      - 一旦绑定不能改变指向
      - 不占用额外内存（编译器实现）
   
   2. 引用类型：
      - 左值引用（普通引用）
      - 右值引用（C++11，&&）
      - 常量引用（const引用）
   
   3. 引用传递：
      - 函数参数按引用传递
      - 可以修改原始数据
      - 避免大型对象的拷贝开销
   
   4. 引用返回值：
      - 可以返回引用
      - 永远不要返回局部变量的引用
      - 可以返回类成员或全局变量的引用
   
   5. 引用与指针的区别：
      - 语法更简洁
      - 更安全（不能为空，不能改变指向）
      - 不能进行指针运算
   
   6. 引用应用场景：
      - 函数参数传递
      - 范围for循环修改元素
      - 返回容器元素的引用
      - 实现链式调用
      - 作为类成员
   
   编译和运行：
   g++ 08_references.cpp -o references.exe
   references.exe
   
   课后练习：
   1. 编写函数用引用交换两个字符串
   2. 实现引用传递的累加器函数
   3. 创建引用返回数组最大元素的函数
   4. 使用引用实现简单的计算器类
   5. 用引用实现冒泡排序（修改原数组）
   6. 实现返回字符串引用的函数（不拷贝字符串）
   7. 使用引用包装器存储对象引用到vector
   8. 用右值引用实现移动构造函数
   9. 创建引用作为参数的模板函数
   10. 实现链式方法调用（返回*this引用）
*/