/**
 * 常量变量
 * 常量const无法修改值，类似于js中的const
 */

#include <iostream>
using namespace std;

int main()
{
  const int myNum = 15;  // myNum will always be 15
  cout << myNum << '\n';
  
  // 无法对myNum重新赋值，否则报错
  
  return 0;
}