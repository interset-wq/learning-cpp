/**
 * 字符串
 * append()追加
 * length()串长
 * size()是length()的别名
 * 通过方括号获取字符
 * 可以通过方括号表示法修改字符串的某个字符
 * at()方法也可以实现类似于方括号的功能
 */

#include <iostream>
#include <string>
using namespace std;

int main()
{
  // string firstName = "John ";
  // string lastName = "Doe";
  // // 使用+进行字符串连接
  // string fullName = "Hi, " + firstName + lastName;
  // cout << fullName;
  // string类型是C++的对象
  // 使用字符串方法append追加内容
  string firstName = "John ";
  string lastName = "Doe";
  string fullName = firstName.append(lastName);
  cout << fullName;
  // 字符串不能和数字进行加法运算

  // 串长
  string txt = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  cout << "The length of the txt string is: " << txt.length();
  cout << endl;
  cout << "The length of the txt string is: " << txt.length();
  cout << endl;
  string myString = "Hello";
  cout << myString[0] << endl;
  // 修改字符
  myString[0] = 'J';
  cout << myString << endl;
  cout << myString.at(myString.length() - 1);  // Last character
  return 0;
}