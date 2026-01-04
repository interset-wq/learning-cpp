/**
 * 算术运算符
 */

#include <iostream>
using namespace std;

int main()
{
  // 加法+
  int sum1 = 100 + 50;        // 150 (100 + 50)
  int sum2 = sum1 + 250;      // 400 (150 + 250)
  int sum3 = sum2 + sum2;     // 800 (400 + 400)
  cout << sum1 << endl;
  cout << sum2 << endl;
  cout << sum3 << endl;
  // 减法-
  // 乘法*
  // 除法/
  // 模运算%
  // 自增++
  // 自减--
  int x = 10;
  int y = 3;

  cout << (x + y) << "\n"; // 13
  cout << (x - y) << "\n"; // 7
  cout << (x * y) << "\n"; // 30
  // 整数除法的结果还是整数
  cout << (x / y) << "\n"; // 3 (integer division)
  double a = 10.0;
  double b = 3.0;
  // 浮点数除法得到的结果仍然是浮点数，算术运算符不会改变数据类型
  cout << (a / b) << "\n";   // Decimal division, result is 3.333...
  cout << (x % y) << "\n"; // 1
  int z = 5;
  ++z;
  cout << z << "\n"; // 6
  --z;
  cout << z << "\n"; // 5

  // 比较运算符
  cout << (x > y); // returns 1 (true) because 5 is greater than 3
  return 0;
}