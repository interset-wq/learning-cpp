/**
 * 封装Encapsulation
 * 通过private访问标识符限制访问类属性和方法
 * 防止直接操作数据传入非法值
 * 如果需要访问的属性，可以使用getter或setter，类似于python的setter和getter
 */

#include <iostream>
using namespace std;

class Employee {
  private:
    // Private attribute
    int salary;

  public:
    // Setter
    void setSalary(int s) {
      salary = s;
    }
    // Getter
    int getSalary() {
      return salary;
    }
};

int main() {
  Employee myObj;
  myObj.setSalary(50000);
  cout << myObj.getSalary();
  return 0;
}