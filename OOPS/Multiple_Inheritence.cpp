#include<iostream>
using namespace std;

class Engineer
{
    public:
    string Specilization;
};

class Youtuber
{
    public:
    int subscribers;

    void contentcreator() // This fucntion help us to access subscribes number; here public but when create protected then you can,t acces directly subscribers that,s why this function make.
    {
        cout<<"I have a subscriber base of "<<subscribers<<endl;
    }
};

class CodeTeacher: public Engineer, public Youtuber
{
    public:
    string name;

    CodeTeacher(string name, string Specilization, int subscribers)
    {
        this->name = name;
        this->Specilization = Specilization;
        this->subscribers = subscribers;
    }

    void showcase()
    {
        cout<<"My name is: "<<name<<"\n"<<"My Specilization "<<Specilization<<endl;
        contentcreator();
    }
};

int main()
{
    CodeTeacher C1("Vibhav", "CSE", 50000);
    C1.showcase();
}