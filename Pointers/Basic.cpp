#include<iostream>
using namespace std;

int main()
{
    int a = 10;
    //Print the address
    cout<<&a<<endl;
    int *ptr = &a;
    cout<<sizeof(ptr)<<endl;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    float m = 2.6;
    float *ptr1 = &m;
    cout<<sizeof(ptr1)<<endl;

    // int *ptr =&a;
    // cout<<ptr<<endl;
    // cout<<*ptr<<endl;
    // int b = 80;
    // ptr = &b;
    // cout<<ptr<<endl;
    // cout<<*ptr<<endl;

}