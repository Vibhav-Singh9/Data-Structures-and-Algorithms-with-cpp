// Use of constructor.

#include<iostream>
using namespace std;

class Customer
{
    public:  // We will make this as public because by default class will be as private which cannot be acessible:
    string name;
    int account_number;
    int balance;


    // Default Customer : It will be automatically make by complier. Once manually we make then no default constructor complier make.
    public:
    Customer()
    {
        name = "Vibhav";
        account_number = 202218;
        balance= 9000;
    }

    void display()
    {
    cout<<name<<" "<<account_number<<" "<<balance<<endl;
    }

    // Parameterized Constructor
    Customer(string name, int account_number, int balance)
    {
        this->name = name;
        this->account_number = account_number;
        this->balance = balance;
    }

    // Constructor Overloading
    Customer(string a, int b)
    {
        name = a;
        balance = b;
    }

    // Inline Constructor
    // inline Customer(string x, int y, int z): name(x),account_number(y),balance(z)
    // {

    // }


    // Copy Constructor
    Customer(Customer &B) // A3 ans A2 comes here as a reference
    {
        name = B.name;
        account_number = B.account_number;
        balance = B.balance;
    }



};

int main()
{
    Customer A1;
    A1.display();
    Customer A2("Vibhav", 20221814, 900000);
    A2.display();
    Customer A3("Vibhav", 20, 900);
    A3.display();
    Customer A4(A2);
    A4.display();

    Customer A5;
    A5 = A3; // Value assign with assignment operator
    A5.display();  
}