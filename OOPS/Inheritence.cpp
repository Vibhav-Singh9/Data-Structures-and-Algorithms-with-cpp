#include<iostream>
using namespace std;

class Human
{
    string Religion, color;
    protected:
    string name;
    int age,weight;
};

class Student : private Human{
    public: // isko public bna ke rakho taki hum derived class mein isko kaise bhi inherit kar sake
    int roll_number, fees;

    public: 

    Student(string name, int age, int weight, int roll_number, int fees)
    {
        this->name = name;
        this->age = age;
        this->weight = weight;
        this->roll_number = roll_number;
        this->fees = fees;
    }

    void display()
    {
        cout<<name<<" age is "<<age<<" ,Weight is "<<weight<<" , Roll Number is"<<roll_number<<" ,Fees is "<<fees<<endl;
    }
};

int main()
{
    Student A1("Vibhav", 19, 95, 202218143, 115000);
    A1.display();
}