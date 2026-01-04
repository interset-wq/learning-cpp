/**
 * 读取用户输入
 */


#include <iostream>
using namespace std;

int main()
{
  // int x; 
  // cout << "Type a number: "; // Type a number and press enter
  // // 读音像see in，>>相当于是输出重定向符号
  // cin >> x; // Get user input from the keyboard
  // cout << "Your number is: " << x; // Display the input value

  int x, y;
  int sum;
  cout << "Type a number: ";
  cin >> x;
  cout << "Type another number: ";
  cin >> y;
  sum = x + y;
  cout << "Sum is: " << sum;
  return 0;
}
