#include<iostream>
using namespace std;

class Complex
{
    int real, img;  // Private variable are accessible with in class thats wahy C.real accesses
     
    public:

    Complex()
    {

    }

    Complex(int real, int img)
    {
        this->real = real;
        this->img = img;
    }

    void display()
    {
        cout<<real<<" + i"<<img;
    }

    Complex operator +(Complex &C2)
    {
        Complex ans;
        ans.real = real+C2.real;
        ans.img = img+C2.img;
        return ans;
    }
};

int main()
{
    Complex C1(3,2);
    Complex C2(4,6);
    Complex C4(9,10);
    
    Complex C3 = C1+C2+C4;
    C3.display();
}