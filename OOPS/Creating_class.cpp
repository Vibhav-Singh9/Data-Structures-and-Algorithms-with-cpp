// // How to create a class and object

// #include<iostream>
// using namespace std;

// class Student
// {
//     public:  // We will make this as public because by default class will be as private which cannot be acessible:
//     string name;
//     int age, roll_number;
//     string grade;
// };

// int main()
// {
//     Student S1;  // This object of class 
//     S1.name = "Vibhav";
//     S1.age = 10;
//     S1.roll_number = 202218143;
//     S1.grade = "A+";
//     cout<<S1.name<<" "; // Print the value of name by this format you can print any value like S1.name,age......    
// }




//How to access private class

#include<iostream>
using namespace std;

class Student
{
    private: // This will acessible only in class not outside the class:  
    string name;
    int age, roll_number;
    string grade;
    
    //  Function getter and setter : setter value set karega getter value layega
    public:
    void setname(string n)
    {
        if(n.size()==0)
        {
            cout<<"Invalid Name:";
            return;
        }
        name = n;
    }   // Aise hi sabko hum sari value ko se kar sakte hai aur get function se hume use accessible bna skate hai:

    void setgrade(string g)
    {
        grade = g;
    } // you also set pin for that after entering this pin than you grade will be shown:

    int setage(int a)
    {
        age = a;
    } 


    string getname()
    {
        cout<<name<<endl;  
    } // Get function hume value ko print karne deta hai:

    
    string get_grade(int pin)
    {
        if(pin==911)
        return grade;

        return "" ;
    }

    int getage()
    {
        return age;
    } // agar apko yahi nhi print karana main function se karana hai toh:

};

int main()
{
    Student S1;  // This object of class 
    S1.setname("Vibhav");
    S1.setgrade("A+");
    S1.setage(10);
    S1.getname();
    cout<<S1.get_grade(911)<<endl;
    cout<<S1.getage();
}