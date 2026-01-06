/**
 * 内存管理
 * sizeof获取变量的内存空间字节数
 * C++使用new和delete手动管理内存
 * C语言使用malloc/realloc和free管理
 */


#include <iostream>
using namespace std;

int main() {
  int myInt;
  float myFloat;
  double myDouble;
  char myChar;

  cout << sizeof(myInt) << "\n";     // 4 bytes (typically)
  cout << sizeof(myFloat) << "\n";   // 4 bytes
  cout << sizeof(myDouble) << "\n";  // 8 bytes
  cout << sizeof(myChar) << "\n";    // 1 byte

  // 使用new分配内存
  int* ptr = new int;
  *ptr = 35;
  cout << *ptr;
  // 使用delete释放内存
  delete ptr;
  return 0;
}