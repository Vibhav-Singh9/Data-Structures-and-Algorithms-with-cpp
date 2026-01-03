#include<iostream>
#include<vector>
using namespace std;

class Animal
{
    public:

    virtual void speak() = 0; // After zero this will treat as pure virtual function or abstract class after that we can't make its object:
    // also override the function after making abstract class (overriding is compulsory)
    
    // After adding virtual this will at runtime
    // {
    //     cout<<"HUHU\n";
    // }
};

class Dog : public Animal
{
    public:

    void speak()
    {
        cout<<"Bark\n";
    }
};

class Cat : public Animal
{
    public:

    void speak()
    {
        cout<<"Meow\n";
    }
};

int main()
{
    // Animal *p;
    // p = new Dog();
    // p->speak();

    Animal *p;
    vector<Animal*>animals;
    animals.push_back(new Dog());
    animals.push_back(new Cat());
    // animals.push_back(new Animal());

    for(int i=0;i<animals.size();i++)
    {
        p = animals[i];
        p->speak();
    }
}