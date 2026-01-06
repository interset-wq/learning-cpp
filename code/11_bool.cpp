/**
 * 布尔值
 */

#include <iostream>
using namespace std;

int main()
{
  bool isCodingFun = true;
  bool isFishTasty = false;
  // 布尔值打印时会自动转换为整数打印
  cout << isCodingFun << "\n";  // Outputs 1 (true)
  cout << isFishTasty << "\n"; // Outputs 0 (false)
  // 开启true/false模式
  cout << boolalpha;
  cout << isCodingFun << "\n";  
  cout << isFishTasty << "\n"; 
  // 关闭true/false模式
  cout << noboolalpha;
  cout << isCodingFun << "\n";  // Outputs 1 (true)
  cout << isFishTasty << "\n"; // Outputs 0 (false)
  return 0;
}