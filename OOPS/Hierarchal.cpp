// Single Inheritence

#include<iostream>
using namespace std;

class Human
{
    protected:
    string name;
    int age;

};

class Student: public Human
{
    public:
    int roll_number, fees;

    public: 
    Student(string name, int age, int roll_number, int fees) 
    {
        this->name = name;
        this->age = age;
        this->roll_number = roll_number;
        this->fees = fees;
    }

    void display()
    {
        cout<<"Name is: "<<name<<" \n"<<"I am: "<<age<<" \n"<<"Roll Number: "<<roll_number<<" \n"<<"Fees: "<<fees<<endl;
    }
};

class Teacher: public Human
{
    protected:
    int salary;

    public:
    Teacher(int salary, string name, int age)
    {
        this->salary = salary;
        this->name = name;
        this->age = age;
    }

    
    void display()
    {
        cout<<"Teacher Name is: "<<name<<" \n"<<"I am: "<<age<<" \n"<<"Salary: "<<salary;
    }
};

int main()
{
    Student A1("Vibhav", 20, 18143, 115000);
    A1.display();
    Teacher T1(9090, "Soveer", 20);
    T1.display();
}

// In above code when teacher call then find the parent class constructor but ther is no default constructor it will be also occur se error: in some cases