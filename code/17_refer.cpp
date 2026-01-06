/**
 * 引用& 和指针*
 * &在C语言中用来取地址
 * &在C++中不仅用来取地址，还用来创建引用
 * 内存地址使用十六进制表示
 * C语言和C++中*表示指针和解引用
 */


#include <iostream>
using namespace std;

int main()
{
  string food = "Pizza";  // food variable
  // meal是food的引用
  string &meal = food;    // reference to food
  cout << food << endl;
  cout << meal << endl;
  
  meal = "Burger";
  cout << food << endl;
  cout << meal << endl;
  cout << &food << endl;

  // 声明指针常用的写法
  string* ptr = &food;    // A pointer variable, with the name ptr, that stores the address of food
  // 其他风格的写法
  // string *mystring;
  // string * mystring;
  // Output the value of food (Pizza)
  cout << food << "\n";

  // Output the memory address of food (0x6dfed4)
  cout << &food << "\n";

  // Output the memory address of food with the pointer (0x6dfed4)
  cout << ptr << "\n";

  // 解引用
  cout << *ptr << "\n";
  return 0;
}