/**
 * 模板
 * 模板函数可以简化代码，使函数可以像python那样处理不同数据类型的传参
 * 一般在头文件定义模板
 */

#include <iostream>
using namespace std;

// // T表示数据类型，可以使用任意名称表示
// template <typename T>
// T add(T a, T b) {
//   return a + b;
// }

// int main() {
//   cout << add<int>(5, 3) << "\n";
//   cout << add<double>(2.5, 1.5) << "\n";
//   return 0;
// }

// 类模板
template <typename T>
class Box {
  public:
    T value;
    Box(T v) {
      value = v;
    }
    void show() {
      cout << "Value: " << value << "\n";
    }
};

int main() {
  Box<int> intBox(50);
  Box<string> strBox("Hello");

  intBox.show();
  strBox.show();
  return 0;
}