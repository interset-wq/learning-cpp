/**
 * 枚举
 * 用来存储一系列常量
 * 类似于使用多个define定义常量
 */


#include <iostream>
using namespace std;

// 枚举默认第一个成员是0，第二个是1，以此类推
// enum Level {
//   LOW,
//   MEDIUM,
//   HIGH // 最后一项末尾不需要逗号
// };

// 指定值的枚举
// enum Level {
//   LOW = 25,
//   MEDIUM = 50,
//   HIGH = 75
// };

// 只设定部分值的枚举
enum Level {
  LOW = 5,
  MEDIUM, // Now 6
  HIGH // Now 7
};

int main()
{
  // C++风格写法
  Level myVar = MEDIUM;
  // C语言风格写法
  // enum Level myVar = MEDIUM;
  cout << myVar << endl;
  return 0;
}