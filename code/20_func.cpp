/**
 * 函数
 * parameter形参
 * arguments实参
 * C++支持默认值参数（可选参数）
 * C++函数参数中的引用参数&类似于C语言中的指针参数*
 * 引用参数不需要像指针那样，使用参数的值需要先解引用
 * 引用符号&就相等于是在说函数会修改参数的值，用法和普通的参数一样
 * 参数是结构体时，函数操作的是结构体的副本。传入结构体的引用时，则直接操作结构体
 * 参数是数组是，函数操作的数组本身
 */ 

#include <iostream>
#include <string>
using namespace std;

// // Create a function
// void myFunction() {
//   cout << "I just got executed!";
// }



// int main() {
//   myFunction(); // call the function
//   return 0;
// }

// void myFunction(string country = "Norway") {
//   cout << country << "\n";
// }

// int main() {
//   myFunction("Sweden");
//   myFunction("India");
//   myFunction();
//   myFunction("USA");
//   return 0;
// }

// void changeValue(int &num) {
//   num = 50;
// }

// int main() {
//   int value = 10;
//   changeValue(value);  // Call the function and change the value to 50
//   cout << value; 
//   return 0;
// }

// void myFunction(int myNumbers[5]) {
//   for (int i = 0; i < 5; i++) {
//     cout << myNumbers[i] << "\n";
//   }
// }

// int main() {
//   int myNumbers[5] = {10, 20, 30, 40, 50};
//   myFunction(myNumbers);
//   return 0;
// }


// struct Car {
//   string brand;
//   int year;
// };

// void myFunction(Car c) {
//   cout << "Brand: " << c.brand << ", Year: " << c.year << "\n";
// }

// int main() {
//   Car myCar = {"Toyota", 2020};
//   myFunction(myCar);
//   return 0;
// }

struct Car {
  string brand;
  int year;
};

void updateYear(Car& c) {
  c.year++;
}

int main() {
  Car myCar = {"Toyota", 2020};
  updateYear(myCar);
  cout << "The " << myCar.brand << " is now from year " << myCar.year << ".\n";
  return 0;
}