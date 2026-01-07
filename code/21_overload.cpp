/**
 * 函数重载overload
 * 函数可以重名，但是返回值类型或参数数量或参数类型不能相同
 * 这个特性简化了C语言函数面对不同参数需要创建不同的函数
 * 
 */

#include <iostream>
using namespace std;

// 不使用函数重载，面对不同的参数，需要分别编写函数
int plusFuncInt(int x, int y) {
  return x + y;
}

double plusFuncDouble(double x, double y) {
  return x + y;
}

// 使用函数重载，函数可以重名，操作更灵活
int plusFunc(int x, int y) {
  return x + y;
}

int plusFunc(int x, int y, int z) {
  return x + y + z;
}


double plusFunc(double x, double y) {
  return x + y;
}

int main() {
  int myNum1 = plusFuncInt(8, 5);
  double myNum2 = plusFuncDouble(4.3, 6.26);

  cout << "Int: " << myNum1 << "\n";
  cout << "Double: " << myNum2;
  return 0;
}