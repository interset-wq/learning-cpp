/**
 * 字符串
 * append()追加
 * length()串长
 * size()是length()的别名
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
  return 0;
}