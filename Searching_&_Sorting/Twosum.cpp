#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    int arr[100];
    int n;
        cout<<"Enter the size of Array:";
        cin>>n;
        cout<<"Enter Element of Array:";
    for (int i=0; i<n; i++)
        cin>>arr[i];

    int X;
    cout<<"Enter Your Target: ";
    cin>>X;

    int  start=0,end=n-1;
    while(start<end)
    {
        if(arr[start]+arr[end]==X)
        {
            cout<<"Element Present in array:";
            return 0;
        }
            else if(arr[start]+arr[end]<X)
           { start++;}
            else
            {end--;}  
    }
    cout<<"No pair found:";
    return 0;
} 