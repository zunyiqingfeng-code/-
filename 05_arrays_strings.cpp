// 第5课：数组与字符串
// 学习处理数据集合和文本

#include <iostream>
#include <string>
#include <cstring>  // C风格字符串函数
using namespace std;

int main() {
    cout << "=== C++ 数组与字符串 ===" << endl << endl;
    
    // 1. 一维数组
    cout << "1. 一维数组 (One-dimensional Array):" << endl;
    
    // 声明和初始化数组
    int numbers[5] = {10, 20, 30, 40, 50};
    
    cout << "   数组元素: ";
    for (int i = 0; i < 5; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;
    
    // 访问和修改数组元素
    numbers[2] = 35;  // 修改第三个元素
    cout << "   修改后第三个元素: " << numbers[2] << endl;
    
    // 计算数组总和
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += numbers[i];
    }
    cout << "   数组总和: " << sum << endl;
    cout << "   数组平均值: " << static_cast<double>(sum) / 5 << endl << endl;
    
    // 2. 数组大小和遍历
    cout << "2. 数组大小和遍历:" << endl;
    
    double prices[] = {19.99, 29.99, 9.99, 49.99};  // 自动确定大小
    int size = sizeof(prices) / sizeof(prices[0]);  // 计算元素个数
    
    cout << "   价格数组 (" << size << "个元素):" << endl;
    for (int i = 0; i < size; i++) {
        cout << "   第" << i + 1 << "个: $" << prices[i] << endl;
    }
    cout << endl;
    
    // 3. 二维数组（矩阵）
    cout << "3. 二维数组 (矩阵):" << endl;
    
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    
    cout << "   3x3 矩阵:" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "   ";
        for (int j = 0; j < 3; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;
    
    // 4. 字符数组（C风格字符串）
    cout << "4. 字符数组 (C风格字符串):" << endl;
    
    char greeting1[6] = {'H', 'e', 'l', 'l', 'o', '\0'};  // 手动添加结束符
    char greeting2[] = "World";  // 自动添加结束符
    char name[20] = "张三";
    
    cout << "   字符串1: " << greeting1 << endl;
    cout << "   字符串2: " << greeting2 << endl;
    cout << "   姓名: " << name << endl;
    
    // 字符串长度
    cout << "   greeting1长度: " << strlen(greeting1) << endl;
    cout << "   greeting2长度: " << strlen(greeting2) << endl << endl;
    
    // 5. C风格字符串函数
    cout << "5. C风格字符串函数 (cstring库):" << endl;
    
    char str1[20] = "Hello";
    char str2[20] = "World";
    char str3[20];
    
    // strcpy - 字符串复制
    strcpy(str3, str1);
    cout << "   strcpy: str3 = \"" << str3 << "\"" << endl;
    
    // strcat - 字符串连接
    strcat(str1, " ");
    strcat(str1, str2);
    cout << "   strcat: str1 + str2 = \"" << str1 << "\"" << endl;
    
    // strcmp - 字符串比较
    char word1[] = "apple";
    char word2[] = "banana";
    int cmpResult = strcmp(word1, word2);
    
    cout << "   strcmp(\"" << word1 << "\", \"" << word2 << "\") = " << cmpResult << endl;
    if (cmpResult < 0) {
        cout << "   \"" << word1 << "\" 在 \"" << word2 << "\" 之前" << endl;
    } else if (cmpResult > 0) {
        cout << "   \"" << word1 << "\" 在 \"" << word2 << "\" 之后" << endl;
    } else {
        cout << "   两个字符串相等" << endl;
    }
    cout << endl;
    
    // 6. C++ string 类
    cout << "6. C++ string 类 (更安全方便):" << endl;
    
    string firstName = "张";
    string lastName = "三";
    string fullName;
    
    // 字符串连接
    fullName = firstName + " " + lastName;
    cout << "   姓名: " << fullName << endl;
    
    // 字符串长度
    cout << "   姓名长度: " << fullName.length() << " 字符" << endl;
    cout << "   姓名大小: " << fullName.size() << " 字符" << endl;
    
    // 访问字符
    cout << "   第一个字符: " << fullName[0] << endl;
    cout << "   第二个字符: " << fullName[1] << endl;
    
    // 子字符串
    string message = "Hello, World!";
    string sub = message.substr(7, 5);  // 从位置7开始，取5个字符
    cout << "   原字符串: " << message << endl;
    cout << "   子字符串(7,5): " << sub << endl;
    
    // 查找字符串
    size_t pos = message.find("World");
    if (pos != string::npos) {
        cout << "   \"World\" 在位置 " << pos << " 找到" << endl;
    }
    cout << endl;
    
    // 7. 字符串比较
    cout << "7. 字符串比较 (string类):" << endl;
    
    string s1 = "apple";
    string s2 = "Apple";
    string s3 = "apple";
    
    cout << "   s1 = \"" << s1 << "\", s2 = \"" << s2 << "\", s3 = \"" << s3 << "\"" << endl;
    cout << "   s1 == s2: " << (s1 == s2) << endl;
    cout << "   s1 == s3: " << (s1 == s3) << endl;
    cout << "   s1 < s2: " << (s1 < s2) << endl;
    cout << "   s1 > s2: " << (s1 > s2) << endl << endl;
    
    // 8. 字符串输入输出
    cout << "8. 字符串输入输出:" << endl;
    
    string userInput;
    // 模拟用户输入
    userInput = "C++ Programming";
    
    cout << "   用户输入: " << userInput << endl;
    
    // 获取字符串长度
    cout << "   输入长度: " << userInput.length() << endl;
    
    // 转换为大写
    for (char &c : userInput) {
        if (c >= 'a' && c <= 'z') {
            c = c - 'a' + 'A';
        }
    }
    cout << "   转换为大写: " << userInput << endl << endl;
    
    // 9. 字符串流
    cout << "9. 字符串流 (字符串分割):" << endl;
    
    string data = "John,25,Engineer,New York";
    cout << "   原始数据: " << data << endl;
    
    // 简单分割示例（实际应用中用stringstream更好）
    cout << "   分割结果: ";
    size_t start = 0;
    size_t end = data.find(',');
    int part = 1;
    
    while (end != string::npos) {
        cout << "部分" << part++ << ": \"" << data.substr(start, end - start) << "\" ";
        start = end + 1;
        end = data.find(',', start);
    }
    cout << "部分" << part << ": \"" << data.substr(start) << "\"" << endl << endl;
    
    // 10. 数组与字符串综合示例
    cout << "10. 综合示例：学生成绩系统" << endl;
    cout << "==========================" << endl;
    
    const int STUDENT_COUNT = 3;
    const int SUBJECT_COUNT = 3;
    
    // 学生姓名数组
    string students[STUDENT_COUNT] = {"张三", "李四", "王五"};
    
    // 成绩二维数组
    int grades[STUDENT_COUNT][SUBJECT_COUNT] = {
        {85, 92, 78},
        {76, 88, 95},
        {90, 85, 82}
    };
    
    // 科目名称
    string subjects[SUBJECT_COUNT] = {"数学", "英语", "编程"};
    
    // 显示成绩表
    cout << "   成绩表:" << endl;
    cout << "   姓名\t\t数学\t英语\t编程\t平均分" << endl;
    cout << "   -----------------------------------------------" << endl;
    
    for (int i = 0; i < STUDENT_COUNT; i++) {
        int total = 0;
        
        cout << "   " << students[i] << "\t\t";
        
        for (int j = 0; j < SUBJECT_COUNT; j++) {
            cout << grades[i][j] << "\t";
            total += grades[i][j];
        }
        
        double average = static_cast<double>(total) / SUBJECT_COUNT;
        cout << average << endl;
    }
    cout << endl;
    
    // 11. 字符串处理示例
    cout << "11. 字符串处理：回文检查" << endl;
    cout << "========================" << endl;
    
    string testString = "racecar";
    bool isPalindrome = true;
    
    cout << "   检查字符串: \"" << testString << "\"" << endl;
    
    int left = 0;
    int right = testString.length() - 1;
    
    while (left < right) {
        if (testString[left] != testString[right]) {
            isPalindrome = false;
            break;
        }
        left++;
        right--;
    }
    
    if (isPalindrome) {
        cout << "   ✓ 是回文字符串" << endl;
    } else {
        cout << "   ✗ 不是回文字符串" << endl;
    }
    cout << endl;
    
    // 12. 数组排序示例
    cout << "12. 数组排序：冒泡排序" << endl;
    cout << "======================" << endl;
    
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    cout << "   排序前: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    // 冒泡排序
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // 交换元素
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    
    cout << "   排序后: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}

/*
   数组与字符串要点总结：
   
   1. 数组特点：
      - 相同类型元素的集合
      - 连续内存存储
      - 通过索引访问（从0开始）
      - 大小固定（声明时确定）
   
   2. 字符串类型：
      - C风格字符串：字符数组，以'\\0'结尾
      - C++ string类：更安全、功能更丰富
      - 优先使用string类
   
   3. 重要概念：
      - 数组越界是常见错误
      - 字符串结束符'\\0'很重要
      - 多维数组是数组的数组
   
   4. 常用操作：
      - 遍历：for循环
      - 复制：strcpy() 或 = 赋值
      - 连接：strcat() 或 + 运算符
      - 比较：strcmp() 或 == 运算符
   
   5. 最佳实践：
      - 使用sizeof计算数组大小
      - 避免硬编码数组大小
      - 使用string代替C风格字符串
      - 检查数组边界
   
   编译和运行：
   g++ 05_arrays_strings.cpp -o arrays_strings.exe
   arrays_strings.exe
   
   课后练习：
   1. 编写程序找出数组中的最大值和最小值
   2. 实现矩阵加法（两个3x3矩阵相加）
   3. 统计字符串中每个字符出现的次数
   4. 实现字符串反转函数（不使用库函数）
   5. 检查两个字符串是否是变位词（字母相同，顺序不同）
   6. 实现简单的加密解密程序（如凯撒密码）
   7. 从字符串中提取所有数字并求和
   8. 实现学生成绩排名系统（按平均分排序）
   9. 创建电话号码簿（使用二维字符串数组）
   10. 实现二进制转十进制转换器
*/