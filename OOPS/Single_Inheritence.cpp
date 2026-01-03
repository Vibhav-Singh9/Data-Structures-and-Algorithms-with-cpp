// Single Inheritence

#include<iostream>
using namespace std;

class Human
{
    protected:
    string name;
    int age;

    // Human(string name, int age) // Constructor of parent class taki hume phir se niche na likhna pade.
    // {
    //     this->name = name;
    //     this->age = age;
    // }

    // void display() // When we make same name function then main function check jiska object usme present hoga usko phele 
    // {
    //     cout<<name<<" "<<age<<"/n";
    // }
};

class Student: public Human
{
    public:
    int roll_number, fees;

    public: 
    Student(string name, int age, int roll_number, int fees) //: Human(name, age) // We also directly call the parent constructor:
    {
        this->name = name;
        this->age = age;
        this->roll_number = roll_number;
        this->fees = fees;
    }

    void display()
    {
        cout<<"Name is: "<<name<<" \n"<<"I am: "<<age<<" \n"<<"Roll Number: "<<roll_number<<" \n"<<"Fees: "<<fees;
    }
};

int main()
{
    Student A1("Vibhav", 20, 18143, 115000);
    A1.display();
}