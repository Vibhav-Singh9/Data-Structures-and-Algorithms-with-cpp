#include<iostream>
using namespace std;

int main()
{
    int arr[5] = {1,2,3,4,5};
    int * ptr = arr;
    // //Print the address of first element or 0 index
    // cout<<arr<<endl;
    // cout<<arr+0<<endl;
    // cout<<&arr[0]<<endl;
    // cout<<ptr<<endl;

    // //Print the address of Second element or 1 index
    // cout<<arr+1<<endl;
    // cout<<&arr[0]<<endl;

    // // print value of 0 index
    //   cout<<arr[0]<<endl;
    // cout<<*(arr+0)<<endl;
    // cout<<*arr<<endl;
    // cout<<*ptr<<endl;

    // //print all the address

    // for(int i=0;i<5;i++)
    // cout<<arr+i<<endl;

    // //print all the values
    //  for(int i=0;i<5;i++)
    // cout<<*(arr+i)<<endl;

    //print all values through pointers
    for(int i=0;i<5;i++)
    cout<<ptr[i]<<endl;

    //print all address through pointers
    for(int i=0;i<5;i++)
    cout<<ptr+i<<endl;

    // //Arithmetic operation ptr++, ptr--, ptr = ptr+1

    // //print all through arithmectic operation
    // for(int i=0;i<5;i++)
    // {
    //     cout<<*ptr<<endl;
    //     ptr++;
    // }

    // Addition
    ptr = ptr+3;
    cout<<*ptr<<endl;

    ptr = ptr-2;
    cout<<*ptr<<endl;

}
