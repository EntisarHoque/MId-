#include <iostream>
using namespace std;

class Vehicle
{
private:
  string model;
  string edition;

public:
  // create a class of Vehicle
  Vehicle()
  {
    model = "Unknown Model";
    edition = "Unknown Edition";
  }
  void setData(string m, string e)
  {
    model = m;
    edition = e;
  }
  // show details
  void Display()
  {
    cout << "-----------------" << endl;
    cout << "Model : " << model << endl;
    cout << "Edition : " << edition << endl;
    cout << endl;
  }
};

int main()
{
  // Vehicle array of object
  Vehicle v[3];
  v[0].setData("BMW", "X5");
  v[1].setData("Tesla", "Model S");
  v[2].setData("Audi", "Q7");

  for (int i = 0; i < 3; i++)
  {
    v[i].Display();
  }
}