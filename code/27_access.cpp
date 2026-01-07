/**
 * 公共成员public  外部可访问
 * 私有成员private 类外无法访问，不使用访问标识符，则默认时私有成员
 * 受保护成员protected 类外无法访问，但子类可以访问
 */

#include <iostream>
using namespace std;

class MyClass {
  int a; // 私有成员
  public:    // Public access specifier
    int x;   // Public attribute
  private:   // Private access specifier
    int y;   // Private attribute
};

int main() {
  MyClass myObj;
  myObj.x = 25;  // Allowed (public)
  return 0;
}