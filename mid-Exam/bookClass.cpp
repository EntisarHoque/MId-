#include <iostream>
using namespace std;

class Book
{
public:
    string title;
    string author;
    int pageCount;

    // create default Constructor
    Book()
    {
        title = "Unknown Title";
        author = "Unknown Author";
        pageCount = 0;
    }
    // create two parameterize Constructor
    Book(string t, string a)
    {
        title = t;
        author = a;
        pageCount = 200;
    }
    // create three parameterize Constructor
    Book(string t, string a, int c)
    {
        title = t;
        author = a;
        pageCount = c;
    }

    void display()
    {
        cout << "----------------" << endl;
        cout << "Book Title: " << title << endl;
        cout << "Book Author: " << author << endl;
        cout << "Book Page Count: " << pageCount << endl;
        cout << endl;
    }
};

int main()
{
    Book b1;
    Book b2("Tech your self", "C++");
    Book b3("Tech your self", "Herbert Schildt", 101);

    b1.display();
    b2.display();
    b3.display();
}