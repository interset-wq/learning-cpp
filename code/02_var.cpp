/**
 * C++变量
 * 包含C语言基本数据类型
 * 但是C++内置bool和string类型
 */


#include <iostream>
#include <string>
using namespace std;

int main()
{
  // int
  int myNum = 15;
  cout << myNum << "\n";
  myNum = 10;  // Now myNum is 10
  cout << myNum << "\n";  // Outputs 10

  // double
  double myFloatNum = 5.99;    // Floating point number (with decimals)
  cout << myFloatNum << endl;

  // char
  char myLetter = 'D';         // Character
  cout << myLetter << endl;

  // string
  string myText = "Hello";     // String (text)
  cout << myText << endl;

  // bool
  bool myBoolean = true;       // Boolean (true or false)
  // 打印成1/0
  cout << myBoolean << endl;

  // cout函数明显比C语言的格式化输出函数printf灵活
  int myAge = 35;
  cout << "I am " << myAge << " years old.\n";
  
  string name = "John";
  int age = 35;
  double height = 6.1;

  cout << name << " is " << age << " years old and " << height << " feet tall.";


  // Student data
  int studentID = 15;
  int studentAge = 23;
  float studentFee = 75.25;
  char studentGrade = 'B';

  // Print variables
  cout << "Student ID: " << studentID << "\n";
  cout << "Student Age: " << studentAge << "\n";
  cout << "Student Fee: " << studentFee << "\n";
  cout << "Student Grade: " << studentGrade << "\n";

  // Create integer variables
  int length = 4;
  int width = 6;

  // Calculate the area of a rectangle
  int area = length * width;

  // Print the variables
  cout << "Length is: " << length << "\n";
  cout << "Width is: " << width << "\n";
  cout << "Area of the rectangle is: " << area << "\n";
  return 0;
}