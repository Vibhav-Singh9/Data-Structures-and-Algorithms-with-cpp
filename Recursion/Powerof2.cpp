// Power of 2

#include<iostream>
using namespace std;

double pow(double num, int n)
{
    if (n==1)
    {return num;}

    // 2*pow(2,(n-1));
    return num*pow(num,n-1);
}

int main()  
{
    int n;
    cout<<"Enter you number:"<<" ";
    cin>>n;

    cout<<pow(5.0000, n);
}

// You can change and find any number power


