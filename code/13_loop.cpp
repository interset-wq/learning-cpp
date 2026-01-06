/**
 * while循环
 * do-while循环
 * for循环
 * for-each循环 常用于数组
 */

#include <iostream>
using namespace std;

int main()
{
  int i = 0;
  while (i < 5) {
    cout << i << "\n";
    i++;
  }

  i = 0;
  do {
    cout << i << "\n";
    i++;
  }
  while (i < 5); // do-while循环while语句之后要有分号

  for (int i = 0; i < 5; i++) {
    cout << i << "\n";
  }

  int myNumbers[5] = {10, 20, 30, 40, 50};
  for (int num : myNumbers) {
    cout << num << "\n";
  }

  string word = "Hello";
  for (char c : word) {
    cout << c << "\n";
  }
  return 0;
}