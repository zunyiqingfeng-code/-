// 第1课：Hello World 程序
// 这是所有C++程序员的第一课！

/*
  多行注释：
  1. 学习程序的基本结构
  2. 理解main函数的作用
  3. 学会使用cout输出文本
*/

#include <iostream>  // 引入输入输出流库
using namespace std; // 使用标准命名空间，简化代码

// main函数是每个C++程序的入口点
// 程序从这里开始执行
int main() {
    // cout 是"character output"的缩写，用于向屏幕输出
    // << 是流插入运算符，把内容送到cout
    // endl 是换行符（end line）
    cout << "Hello, World!" << endl;
    
    // 输出更多信息
    cout << "欢迎来到C++编程世界！" << endl;
    cout << "这是我的第一个C++程序。" << endl;
    
    // return 0 表示程序正常结束
    return 0;
}

/*
  编译和运行步骤：
  1. 保存文件为 hello_world.cpp
  2. 打开命令行，进入文件所在目录
  3. 编译：g++ hello_world.cpp -o hello_world
  4. 运行：./hello_world  (Windows: hello_world.exe)
  
  解释：
  - g++ 是C++编译器
  - -o 参数指定输出文件名
  - 编译成功后生成可执行文件
  
  试试修改：
  1. 改变输出的文字
  2. 添加更多cout语句
  3. 去掉endl看看效果
*/