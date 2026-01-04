/**
 * auto关键字
 * 使用auto作为数据类型时，根据值来确定数据类型
 * 使用auto声明变量时必须初始化
 * 类型一旦确定就无法更改
 */


#include <iostream>
using namespace std;

int main()
{ 
  // Creating auto variables
  auto myNum = 5; // int
  cout << myNum << endl;
  // 类型一旦确定就无法更改，此时myNum仍然是整数，会自动舍弃小数位
  myNum = 9.99;
  cout << myNum << endl;
  auto myFloatNum = 5.99f; // float
  auto myDoubleNum = 9.98; // double
  auto myLetter = 'D'; // char
  auto myBoolean = true; // bool
  auto myString = string("Hello"); // std::string
  return 0;
}