#include<iostream> 
using namespace std;

class Student
{
    public:
    void print()
    {
        cout<<"I am student\n";
    }
};

class Male
{
    public:
    void male()
    {
        cout<<"I am male\n";
    }
};


class Female
{
    public:
    void female()
    {
        cout<<"I am female\n";
    }
};

class Boy: public Student, public Male
{
    public:
    void boy()
    {
        cout<<"I am boy\n";
    }
};


class Girl: public Student, public Female
{
    public:
    void girl()
    {
        cout<<"I am girl\n";
    }
};

int main()
{
    Girl G1;
    G1.girl();
    G1.print();
    Boy B1;
    B1.male();
}
