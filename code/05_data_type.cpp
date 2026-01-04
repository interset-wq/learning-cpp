/**
 * 数据类型
 */

#include <iostream>
// 使用string类型时必须导入这个头文件
#include <string>
using namespace std;

int main()
{
  // 2或4字节
  int myNum = 5;               // Integer (whole number)
  cout << myNum << endl;
  // 4字节，精确度小数点后6-7位
  float myFloatNum = 5.99;     // Floating point number
  cout << myFloatNum << endl;
  // 8字节，精度小数点后15位
  double myDoubleNum = 9.98;   // Floating point number
  // 使用科学计数法的浮点数
  float f1 = 35e3;
  double d1 = 12E4;
  cout << f1 << endl;
  cout << d1 << endl;
  // 1字节，实际上是整数0和1
  bool myBoolean = true;       // Boolean
  cout << myBoolean << endl;
  // 1字节，实际上是小整数
  // 使用单引号包裹
  char myLetter = 'D';         // Character
  // char可以直接使用ASCII数字赋值
  char a = 65, b = 66, c = 67;
  cout << a << endl;
  cout << b << endl;
  cout << c << endl;
  // 使用双引号包裹
  string myText = "Hello\n";     // String
  cout << myText;

  return 0;
}
