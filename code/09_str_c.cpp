/**
 * C语言风格的字符串
 */

#include <iostream>
#include <string>
using namespace std;

int main()
{
  // C++风格的字符串，更常用
  string greeting1 = "Hello";  // Regular String
  // C语言风格的字符串
  char greeting2[] = "Hello";  // C-Style String (an array of characters)
  cout << greeting2;
  return 0;
}