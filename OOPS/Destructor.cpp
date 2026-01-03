#include<iostream>
using namespace std;

class Customer
{
    string name;
    int *data;
    public:

    Customer()
    {
        name = "Tanshil";
        cout<<"Constructor"<<name<<endl;
    }

    Customer(string name)
    {

        this->name = name;
        cout<<"Constructor"<<name<<endl;
    }
// Destructor : This is last called before object destroyed

    ~Customer()
    {
        cout<<"Destructor"<<name<<endl;
    }
    // Destructor called in reverse order.
};

int main()
{
    Customer A1("Vibhav"),A2("Soveer"),A3("Tanishk");
    Customer *A4 = new Customer;
    delete A4;
}