/**
 * Hello World
 */

// 头文件
#include <iostream>
// 使用C++标准库命名空间，用来简化函数写法
using namespace std;

int main() {
  // 读起来想是see out，表示打印到屏幕上
  // <<是输入重定向符
  cout << "Hello World!";
  cout << "Have a good day!";
  // 打印数字
  cout << 3;
  // 打印算术运算的结果
  cout << 3 * 4;
  // 使用\n换行
  cout << "Hello\n";
  cout << "World\n";
  cout << "Noce" << "\nto meet you!\n";
  // 使用endl换行
  // 换行\n比endl更常用
  cout << "Hello" << endl;
  cout << "WORLD";
  return 0;
}

// // 不使用命名空间
// #include <iostream>

// int main() {
//   // 没有使用std命名空间，标准库函数要有std::前缀，类似于python对象的写法
//   std::cout << "Hello World!";
//   return 0;
// }