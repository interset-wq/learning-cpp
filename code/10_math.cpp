/**
 * 数学函数
 * 内置
 * max() 求最值
 * min()
 * cmath提供更多数学函数
 * sqrt() 平方差
 * round() 四舍五入
 * log() 自然对数ln
 */


#include <iostream>
// 相当于C的math.h
#include <cmath>
using namespace std;


int main()
{
  cout << max(5, 10) << endl;
  cout << min(5, 10) << endl;
  cout << sqrt(64);
  cout << round(2.6) << endl;
  cout << log(2.73);
  return 0;
}
