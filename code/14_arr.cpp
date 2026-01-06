/**
 * 数组
 * 
 * C++有两种数组
 * 
 * 静态数组array 用法和C语言类似
 * 容量固定，无法添加或删除元素
 * 
 * 动态数组vector 类似于python列表，需要导入头文件<vector>
 * 
 * sizeof可以用来计算数组长度
 * 
 */

#include <iostream>
#include <string>
#include <vector>
using namespace std;


int main()
{
  string cars[4] = {"Volvo", "BMW", "Ford", "Mazda"};
  // 省略容量的写法，二者完全相同，但是不建议省略
  // string cars[] = {"Volvo", "BMW", "Ford", "Mazda"};
  cout << cars[0] << endl;
  cars[0] = "Hello";
  cout << cars[0] << endl;

  // for循环遍历
  for (int i = 0; i < 4; i++) {
    cout << cars[i] << "\n";
  }

  // for-each循环遍历
  for (string car : cars) {
    cout << car << endl;
  }

  // A vector with 3 elements
  vector<string> car2s = {"Volvo", "BMW", "Ford"};

  // Adding another element to the vector
  car2s.push_back("Tesla");

  for (string car : car2s) {
    cout << car << endl;
  }

  // 使用sizeof计算数组长度
  int myNumbers[5] = {10, 20, 30, 40, 50};
  cout << sizeof(myNumbers) / sizeof(int);
  cout << endl;

  // for循环遍历
  for (int i = 0; i < sizeof(myNumbers) / sizeof(int); i++) {
    cout << myNumbers[i] << endl;
  }
  return 0;
}
