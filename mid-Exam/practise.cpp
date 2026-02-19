#include <iostream>
using namespace std;
class student
{
private:
  int a;

public:
  student()
  {
    a = 0;
  }

  // parameterized constructor
  student(int x)
  {
    a = x;
  }
  // copy constructor
  student(student &s)
  {
    a = s.a;
  }
};