/**
 * if条件语句
 * 三元运算符 if-else的双分支的简写
 * switch多分支条件语句，除了default之外，所有的case语句都要有break
 */

#include <iostream>
using namespace std;

int main()
{
  int time = 22;
  if (time < 10) {
    cout << "Good morning.";
  } else if (time < 20) {
    cout << "Good day.";
  } else {
    cout << "Good evening.";
  }
  string result = (time < 18) ? "Good day." : "Good evening.";
  cout << result;

  int day = 4;
  switch (day) {
    case 1:
      cout << "Monday";
      break;
    case 2:
      cout << "Tuesday";
      break;
    case 3:
      cout << "Wednesday";
      break;
    case 4:
      cout << "Thursday";
      break;
    case 5:
      cout << "Friday";
      break;
    case 6:
      cout << "Saturday";
      break;
    case 7:
      cout << "Sunday";
      break;
    default:
    cout << "Looking forward to the Weekend";
  }
  return 0;
}