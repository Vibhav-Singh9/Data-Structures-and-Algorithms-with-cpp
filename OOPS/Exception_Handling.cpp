#include<iostream>
#include<exception>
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
            cout<<amount<<" rs is credited successfully\n";
        }

        else
        {
            throw runtime_error("amount should be grater than 0\n");  // Throw will be catched by catch automatically:
        } // We use runtime_error which is class in Exception and it will make a object for that and throw and catch will be display this 
    }

    void withdraw(int amount)
    {
        if(amount<=balance&&amount>0)
        {
           balance-=amount;
           cout<<amount<<" rs is debited successfully\n";
        }

        else if(amount<0)
        {
           throw runtime_error("amount should be greater then 0\n");
        }

        else{
            throw runtime_error("Your balance is Low");
        }
    }

    void display()
    {
        cout<<name<<" "<<account_number<<" "<<balance<<endl;
    }
};

int main()
{
    Customer C1("Vibhav", 9090, 50000);

    try{
    C1.deposit(900);
    C1.withdraw(50901);
    }   // Anyone can be give exception: 
        // When a exception occured then after than no statement will run:


    // catch(const char *f) //For normal throw
 
    catch(const runtime_error &e) // When you use runtime error for throw: Also helpful for writing readable code:
    {
        cout<<"Exception Occured: "<<e.what()<<endl;
    }  // Autmatically catch will be read the throw:
}