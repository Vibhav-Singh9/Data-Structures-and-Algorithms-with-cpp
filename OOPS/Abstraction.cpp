// In abstraction we cannot show our main Implementation only show the thing which is important for our Customer:

#include<iostream>
using namespace std;

class Customer 
{
    string name;
    int account_number, balance;
    
    public: 
   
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
    A1.deposit(90);
    A1.display();
} 