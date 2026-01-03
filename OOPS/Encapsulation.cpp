#include<iostream>
using namespace std;

class Customer 
{
    string name;
    int account_number, balance;

    // We store main data and information in private and protected because for Accidental Changes:
    
    public: 
    //   We acess private and protected variables through fucntion which made in public: Ye hi bas customer ko dikhega:
    Customer(string name, int account_number, int balance)
    {
        this->name = name;
        this->account_number = account_number;
        this->balance = balance;
    }

    void deposit(int amount)
    {
        if(amount>0)
        {
            balance+=amount;
        }
        else
        {
            cout<<"Inappropiate Amount\n";
        }
    }

    void withdraw(int amount)
    {
        if(amount<=balance&&amount>0)
        {
           balance-=amount;
        }
    }

    void display()
    {
        cout<<name<<" "<<account_number<<" "<<balance<<endl;
    }

};

int main()
{
    Customer A1("Vibhav", 1, 2000);
    Customer A2("Kaustubh", 2, 10000);
    Customer A3("Hemant", 2, 5000);
    A1.deposit(-90);
    A1.display();
} 