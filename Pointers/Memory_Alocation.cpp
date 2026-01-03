#include<iostream>
#include<vector>
using namespace std;

int main()
{
    //variable ke liye heap memory allocate karo
    int *ptr =  new int;
    *ptr =  5; //Value Assign
    cout<<ptr<<endl; //print address
    cout<<*ptr<<endl; //print value

    int n; 
    cout<<"Enter the size of array:";
    cin>>n;

    int *p = new int[n];//new dynamic memory allocation which assign in heap

    //value daalo
    for(int i=0;i<n;i++)
    p[i]=i+1;

    //print kara do
    for(int i=0;i<n;i++)
    cout<<p[i]<<endl;

    //delete keyword use
    delete ptr;
    delete[] p; //delete array
}