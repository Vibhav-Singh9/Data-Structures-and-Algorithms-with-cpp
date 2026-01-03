#include<iostream>
using namespace std;

class Human
{
    public:
    string name;
};

class Engineer: public virtual Human
{
    public:
    string Specilization;
};

class Youtuber: public virtual Human
{
    public:
    int subscribers;
};

class CodeTeacher: public Engineer, public Youtuber
{
    public:
    int salary;

    CodeTeacher(string name, string Specilization, int subscribers, int salary)
    {
        this->name = name;
        this->Specilization = Specilization;
        this->subscribers = subscribers;
        this->salary = salary;
    }

    void showcase()
    {
        cout<<"My name is: "<<name<<"\n"<<"My Specilization: "<<Specilization<<"\n"<<"Subscribers: "<<subscribers<<"\n"<<"Salary: "<<salary<<endl;
    }
};

int main()
{ 
    CodeTeacher C1("Vibhav", "CSE", 50000, 8000);
    C1.showcase();
}