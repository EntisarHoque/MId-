#include <iostream>
using namespace std;

class searchProduct
{
public:
    int id;
    string name;
    string category;
    double price;

    // create SetData function
    void setData(int i, string n, string cat, double p)
    {
        id = i;
        name = n;
        category = cat;
        price = p;
    }
    void Display()
    {
        cout << "---------------------" << endl;
        cout << "Id : " << id << endl;
        cout << "Name : " << name << endl;
        cout << "Category : " << category << endl;
        cout << "Price : " << price << endl;
    }
};

searchProduct product[3];

void search(int id)
{
    for (int i = 0; i < 3; i++)
    {
        if (product[i].id == id)
        {
            product[i].Display();
            break;
        }
        else
            cout << "product ID " << id << " is not found" << endl;
        break;
    }
}

void search(string name)
{
    for (int i = 0; i < 3; i++)
    {
        if (product[i].name == name)
        {
            product[i].Display();
            break;
        }
        else
            cout << "product " << name << " is not found" << endl;
        break;
    }
}

void search(double price)
{
    for (int i = 0; i < 3; i++)
    {
        if (product[i].price == price)
        {
            product[i].Display();
        }
        else
            cout << "product " << price << " is not found" << endl;
    }
}

void search(int id, string category)
{
    for (int i = 0; i < 3; i++)
    {
        if (product[i].id == id || product[i].category == category)
        {
            product[i].Display();
            break;
        }
        else
            cout << "product " << id << "and" << category << " are not found" << endl;
        break;
    }
}

int main()
{
    product[0].setData(1001, "BMW", "Vehicle", 2000.0);
    product[1].setData(1002, "Tesla", "Vehicle", 50000.0);
    product[2].setData(1003, "Apple 14 pro max", "Electronic", 1000.0);
    product[2].Display();
    search(1003);
}