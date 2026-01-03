#include<iostream>
using namespace std;

int main()
{  
    double a,b;
    cin>>a>>b;

    try 
    {
        if(b == 0)
        throw "Divide by 0 is not possible";
        double c = a/b;
        cout<<c<<endl;
    }
    catch(const char *e)
    {
        cout<<"Exception Occured: "<<e<<endl;
    }
}