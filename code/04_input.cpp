/**
 * 读取用户输入
 * cin类似于scanf，碰到空白字符就截断
 * 即cin只接收单个单词
 * getline()可以读取整行输入
 */


#include <iostream>
#include <string>
using namespace std;

int main()
{
  // int x; 
  // cout << "Type a number: "; // Type a number and press enter
  // // 读音像see in，>>相当于是输出重定向符号
  // cin >> x; // Get user input from the keyboard
  // cout << "Your number is: " << x; // Display the input value

  // int x, y;
  // int sum;
  // cout << "Type a number: ";
  // cin >> x;
  // cout << "Type another number: ";
  // cin >> y;
  // sum = x + y;
  // cout << "Sum is: " << sum;
  // string fullName;
  // cout << "Type your full name: ";
  // cin >> fullName;
  // cout << "Your name is: " << fullName;
  string fullName;
  cout << "Type your full name: ";
  getline (cin, fullName);
  cout << "Your name is: " << fullName;
  return 0;
}
