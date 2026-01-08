/**
 * 虚拟函数
 * 基类中用于被子类覆写的函数，类似于python抽象基类中的抽象函数
 * 虚拟函数需要使用virtual 
 * 在子类覆写时简易使用关键字override 
 */

#include <iostream>
using namespace std;


// 不使用虚拟函数
// class Animal {
//   public:
//     void sound() {
//       cout << "Animal sound\n";
//     }
// };

// class Dog : public Animal {
//   public:
//     void sound() {
//       cout << "Dog barks\n";
//     }
// };

// int main() {
//   Animal* a;  // Declare a pointer to the base class (Animal)
//   Dog d;  // Create an object of the derived class (Dog)
//   a = &d;  // Point the base class pointer to the Dog object
//   a->sound(); // Call the sound() function using the pointer. Since sound() is not virtual, this calls Animal's version
//   return 0;
// }

// 使用虚拟函数
class Animal {
  public:
    virtual void sound() {
      cout << "Animal sound\n";
    }
};

class Dog : public Animal {
  public:
    void sound() override {
      cout << "Dog barks\n";
    }
};

int main() {
  Animal* a;
  Dog d;
  a = &d;
  a->sound(); // Outputs: Dog barks
  return 0;
}
