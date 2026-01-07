/**
 * lambda函数
 * [capture] (parameters) { code };
 */

#include <iostream>
#include <functional>  // 用于构造接受函数作为参数的函数
using namespace std;

// int main() {
//   // 不带参数lambda函数
//   auto message = []() {
//     cout << "Hello World!\n";
//   };

//   message();
//   return 0;
// }

// int main() {
//   auto add = [](int a, int b) {
//     return a + b;
//   };

//   cout << add(3, 4);
//   return 0;
// }

// // A function that takes another function as parameter
// void myFunction(function<void()> func) {
//   func();
//   func();
// }

// int main() {
//   auto message = []() {
//     cout << "Hello World!\n";
//   };

//   myFunction(message);
//   return 0;
// }

// int main() {
//   int x = 10;
//   // lambda表达式的[x]用于捕获变量x
//   // lambda会自动创建x的副本进行操作
//   auto show = [x]() {
//     cout << x;
//   };

//   show();
//   return 0;
// }

int main() {
  int x = 10;

  auto show = [&x]() {
    cout << x;
  };

  x = 20;  // Change x after the lambda is created

  show();
  return 0;
}