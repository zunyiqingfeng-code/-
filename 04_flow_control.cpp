// 第4课：流程控制
// 学习控制程序执行流程：条件判断和循环

#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "=== C++ 流程控制 ===" << endl << endl;
    
    // 1. if-else 语句
    cout << "1. if-else 语句 (条件判断):" << endl;
    int score = 85;
    cout << "   分数: " << score << endl;
    
    if (score >= 90) {
        cout << "   等级: A" << endl;
    } else if (score >= 80) {
        cout << "   等级: B" << endl;
    } else if (score >= 70) {
        cout << "   等级: C" << endl;
    } else if (score >= 60) {
        cout << "   等级: D" << endl;
    } else {
        cout << "   等级: F (不及格)" << endl;
    }
    cout << endl;
    
    // 2. 嵌套 if 语句
    cout << "2. 嵌套 if 语句:" << endl;
    int age = 18;
    bool hasID = true;
    
    if (age >= 18) {
        cout << "   年龄合格: " << age << "岁" << endl;
        if (hasID) {
            cout << "   有身份证，可以进入" << endl;
        } else {
            cout << "   无身份证，不能进入" << endl;
        }
    } else {
        cout << "   年龄太小，不能进入" << endl;
    }
    cout << endl;
    
    // 3. switch 语句
    cout << "3. switch 语句 (多分支选择):" << endl;
    int day = 3;
    cout << "   星期" << day << ": ";
    
    switch(day) {
        case 1:
            cout << "星期一" << endl;
            break;
        case 2:
            cout << "星期二" << endl;
            break;
        case 3:
            cout << "星期三" << endl;
            break;
        case 4:
            cout << "星期四" << endl;
            break;
        case 5:
            cout << "星期五" << endl;
            break;
        case 6:
            cout << "星期六" << endl;
            break;
        case 7:
            cout << "星期日" << endl;
            break;
        default:
            cout << "无效的星期数" << endl;
    }
    cout << endl;
    
    // 4. for 循环
    cout << "4. for 循环 (固定次数):" << endl;
    cout << "   打印 1 到 5:" << endl;
    cout << "   ";
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }
    cout << endl << endl;
    
    // 5. while 循环
    cout << "5. while 循环 (条件为真时执行):" << endl;
    int count = 1;
    cout << "   打印 1 到 5:" << endl;
    cout << "   ";
    while (count <= 5) {
        cout << count << " ";
        count++;
    }
    cout << endl << endl;
    
    // 6. do-while 循环
    cout << "6. do-while 循环 (至少执行一次):" << endl;
    int number = 10;
    cout << "   即使条件为假也会执行一次:" << endl;
    cout << "   ";
    do {
        cout << number << " ";
        number++;
    } while (number <= 5);
    cout << endl << endl;
    
    // 7. break 语句
    cout << "7. break 语句 (退出循环):" << endl;
    cout << "   找到第一个大于 3 的数就停止:" << endl;
    cout << "   ";
    for (int i = 1; i <= 10; i++) {
        if (i > 3) {
            cout << "找到 " << i << "，停止搜索";
            break;
        }
        cout << i << " ";
    }
    cout << endl << endl;
    
    // 8. continue 语句
    cout << "8. continue 语句 (跳过本次循环):" << endl;
    cout << "   打印 1 到 10 的偶数:" << endl;
    cout << "   ";
    for (int i = 1; i <= 10; i++) {
        if (i % 2 != 0) {
            continue;  // 跳过奇数
        }
        cout << i << " ";
    }
    cout << endl << endl;
    
    // 9. 嵌套循环
    cout << "9. 嵌套循环 (乘法表):" << endl;
    cout << "   打印 5x5 乘法表:" << endl;
    for (int i = 1; i <= 5; i++) {
        cout << "   ";
        for (int j = 1; j <= 5; j++) {
            cout << i * j << "\t";
        }
        cout << endl;
    }
    cout << endl;
    
    // 10. 无限循环与退出
    cout << "10. 无限循环示例 (按条件退出):" << endl;
    int sum = 0;
    int value = 0;
    
    cout << "   输入数字累加，输入0结束:" << endl;
    // 实际运行时会等待输入，这里用模拟数据
    int inputs[] = {10, 20, 30, 0};
    int inputIndex = 0;
    
    while (true) {
        value = inputs[inputIndex++];
        if (value == 0) {
            break;
        }
        sum += value;
    }
    cout << "   总和: " << sum << endl << endl;
    
    // 11. 综合示例：猜数字游戏
    cout << "11. 综合示例：猜数字游戏" << endl;
    cout << "========================" << endl;
    
    int secretNumber = 42;
    int guess;
    int attempts = 0;
    int maxAttempts = 5;
    bool guessed = false;
    
    // 模拟游戏过程
    int guesses[] = {20, 50, 40, 42, 0}; // 0表示没有更多猜测
    int guessIndex = 0;
    
    cout << "   猜数字游戏开始！(数字在1-100之间)" << endl;
    cout << "   你有 " << maxAttempts << " 次机会" << endl;
    
    while (attempts < maxAttempts) {
        guess = guesses[guessIndex++];
        if (guess == 0) break;
        
        attempts++;
        cout << "   第" << attempts << "次尝试: " << guess << endl;
        
        if (guess == secretNumber) {
            cout << "   ✓ 恭喜！猜对了！" << endl;
            guessed = true;
            break;
        } else if (guess < secretNumber) {
            cout << "   ↑ 猜小了" << endl;
        } else {
            cout << "   ↓ 猜大了" << endl;
        }
        
        if (attempts < maxAttempts) {
            cout << "   请再试一次..." << endl;
        }
    }
    
    if (!guessed) {
        cout << "   ✗ 机会用完了，数字是 " << secretNumber << endl;
    }
    cout << endl;
    
    // 12. 成绩计算器
    cout << "12. 成绩计算器示例" << endl;
    cout << "==================" << endl;
    
    int marks[] = {85, 76, 92, 67, 88};
    int subjectCount = 5;
    int total = 0;
    int highest = marks[0];
    int lowest = marks[0];
    
    for (int i = 0; i < subjectCount; i++) {
        total += marks[i];
        
        if (marks[i] > highest) {
            highest = marks[i];
        }
        
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    
    double average = static_cast<double>(total) / subjectCount;
    
    cout << "   成绩列表: ";
    for (int i = 0; i < subjectCount; i++) {
        cout << marks[i] << " ";
    }
    cout << endl;
    
    cout << "   总分: " << total << endl;
    cout << "   平均分: " << average << endl;
    cout << "   最高分: " << highest << endl;
    cout << "   最低分: " << lowest << endl;
    
    // 成绩评级
    char grade;
    if (average >= 90) grade = 'A';
    else if (average >= 80) grade = 'B';
    else if (average >= 70) grade = 'C';
    else if (average >= 60) grade = 'D';
    else grade = 'F';
    
    cout << "   最终等级: " << grade << endl;
    
    return 0;
}

/*
   流程控制要点总结：
   
   1. if-else vs switch:
      - if-else: 适合范围判断、复杂条件
      - switch: 适合离散值、多分支选择
   
   2. 循环选择指南：
      - for: 已知循环次数时使用
      - while: 循环次数未知，先判断条件
      - do-while: 至少执行一次，后判断条件
   
   3. 控制语句：
      - break: 立即退出整个循环或switch
      - continue: 跳过当前循环，继续下一次
   
   4. 最佳实践：
      - 避免无限循环，确保有退出条件
      - 循环嵌套不宜过深（一般不超过3层）
      - 使用合适的循环变量名（i, j, k等）
   
   5. 常见应用场景：
      - 用户输入验证
      - 菜单选择系统
      - 数据遍历处理
      - 游戏逻辑控制
   
   编译和运行：
   g++ 04_flow_control.cpp -o flow_control.exe
   flow_control.exe
   
   课后练习：
   1. 修改成绩判断条件，添加A+和A-等级
   2. 实现一个简单的计算器，使用switch处理加减乘除运算
   3. 打印1-100的所有质数
   4. 实现斐波那契数列的前20项
   5. 编写程序判断一个年份是否为闰年
   6. 创建乘法表生成器(用户输入范围)
   7. 实现数字反转(如123 -> 321)
   8. 编写石头剪刀布游戏
*/