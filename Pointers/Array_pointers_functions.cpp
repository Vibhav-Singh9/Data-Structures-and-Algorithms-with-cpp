#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// void swapping(int p1, int p2) // (*)jab aap ye use nhi karte uska matlab hai {pass by value}
// void swapping(int *p1, int *p2) //pass by Pointer ye main address pe jake value change karta hai 
void swapping(int &p1, int &p2) //Pass by refernce
{
    int temp = p1;
    p1 = p2;
    p2 = temp;
}

void pass(vector<int>&temp)// Implementing of vector
{
    for(int i=0;i<5;i++)
    temp[i] = 20;
}

void dob(int p[])//*p // Implementing of array
{
    for(int i=0;i<5;i++)
    p[i] = p[i]*2;
}

int main()
{
    //Refernce variable;
    // int num = 10;
    // int &temp = num; // num and temp are same 
    // cout<<temp<<endl;
    // temp++;
    // cout<<num<<endl;
    // cout<<&num<<endl;
    // cout<<&temp<<endl;
    // int first = 10, second = 20;
    // cout<<&first<<endl;
    // cout<<&second<<endl;
    // swapping(first,second);
    // cout<<first<<" "<<second;

    int arr[5] = {1,2,3,4,5};// Implementing of array
    dob(arr);
    for(int i=0;i<5;i++)
    cout<<arr[i]<<" ";
    
    // Implementing vector through reference

    vector<int>v(5,0);
    pass(v);
    for(int i=0;i<5;i++)
    cout<<v[i]<<' ';
}