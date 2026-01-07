/**
 * 构造器
 */

#include <iostream>
using namespace std;

// class MyClass {     // The class
//   public:
//     // 构造器函数名要和类名相同，创建类时会自动调用构造器函数，
//     // 类似于python类的__init__方法
//     // 构造器不需要返回值
//     MyClass() {     // Constructor
//       cout << "Hello World!";
//     }
// };

// int main() {
//   MyClass myObj;    // Create an object of MyClass (this will call the constructor)
//   return 0;
// }

// 接受参数的构造器
// class Car {        // The class
//   public:          // Access specifier
//     string brand;  // Attribute
//     string model;  // Attribute
//     int year;      // Attribute
//     // 类似于python魔术方法__init__
//     Car(string x, string y, int z) { // Constructor with parameters
//       brand = x;
//       model = y;
//       year = z;
//     }
// };

// 也可以在类外创建构造器
class Car {        // The class
  public:          // Access specifier
    string brand;  // Attribute
    string model;  // Attribute
    int year;      // Attribute
    Car(string x, string y, int z); // Constructor declaration
};

// Constructor definition outside the class
Car::Car(string x, string y, int z) {
  brand = x;
  model = y;
  year = z;
}

int main() {
  // Create Car objects and call the constructor with different values
  Car carObj1("BMW", "X5", 1999);
  Car carObj2("Ford", "Mustang", 1969);

  // Print values
  cout << carObj1.brand << " " << carObj1.model << " " << carObj1.year << "\n";
  cout << carObj2.brand << " " << carObj2.model << " " << carObj2.year << "\n";
  return 0;
}