#include<iostream>
using namespace std;

// Function Overloading

class Area
{
    public: 

    float calculateArea(float r) // Area of circlr
    {
        return 3.14*r*r;
    }

    int calculateArea(int l, int b) // Area of Rectangle
    {
        return l*b;
    }
};

int main()
{
    Area A1,A2;
    cout<<A1.calculateArea(8.99)<<endl;
    cout<<A1.calculateArea(16,24)<<endl;
}

