// Multilevel Inheritence

#include<iostream>
using namespace std;

class Person
{
    protected:
    string name;  // This nam eis not directly accessible in main class because it is protected

//     public: 
//     void introduce()
// {
//     cout<<name<<" ";
// }  After that you can call function Introduce and then name : not accessible
};

class Employee: public Person
{
    protected:
    int salary;
};

class Manager: public Employee
{
    public:
    string department;

    Manager(string name, int salary, string department)
    {
        this->name = name;
        this->salary = salary;
        this->department = department;
    }

    void display()
    {
        cout<<"My name is: "<<name<<"\n"<<"Monthly Salary: "<<salary<<"\n"<<"My department is: "<<department;
    }
};


int main()
{
    Manager M1("Vibhav", 45000, "SD");
    M1.display();
}