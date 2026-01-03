#include<iostream>
using namespace std;

class Customer 
{
    string name;
    int account_number, balance;
    static int total_customer;
    static int total_balance;

    public: 
      
    Customer(string name, int account_number, int balance)
    {
        this->name = name;
        this->account_number = account_number;
        this->balance = balance;
        total_customer++;
        total_balance+=balance;
    }

    // Static Member Function
    static void acceStatic()
    {
        cout<<"Total number of Customer"<<" "<<total_customer<<endl;
        cout<<"Total Balance"<<" "<<total_balance<<endl;
    } // Ye sirf static variable ke liye use ho sakta hai aur phir hum isko class ke help se access kar sakte hai:
    
    void deposit(int amount)
    {
        if(amount>0)
        {
            balance+=amount;
            total_balance+=amount;
        }
    }

    void withdraw(int amount)
    {
        if(amount<=balance&&amount>0)
        {
           balance-=amount;
           total_balance-=amount;
        }
    }

    void display()
    {
        cout<<name<<" "<<account_number<<" "<<balance<<endl;
    }

    void display_total()
    {
        cout<<total_customer<<endl;
    } // Agar apko alag se total_customer print karana ho toh aise kar sakte ho aap:

};
int Customer::total_customer = 0;
int Customer::total_balance = 0;

int main()
{
    Customer A1("Vibhav", 1, 2000);
    A1.display();
    Customer A2("Kaustubh", 2, 10000);
    A2.display();
    Customer A3("Hemant", 2, 5000);
    A3.display();  

    A1.deposit(9000);
    A3.withdraw(4265);
    Customer::acceStatic();
} 