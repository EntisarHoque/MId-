#include <iostream>

using namespace std;

class Student
{
private:
    string name;

public:
    Student()
    {
        name = "Raisha";
    }
    Student(string n)
    {
        name = n;

        friend void display(Student n);
    };

    void display(Student n)
    {
        cout << "Name : " << n.name << endl;
    }

    int main()
    {
        Student s1;
        Student s2("Srijila");
        display(s1);
        display(s2);
    }