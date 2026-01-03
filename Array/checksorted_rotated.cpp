// Check Roatated and sorted in Array

#include<iostream>
using namespace std;

int main()
{
    int arr[] = {5,4,1,2,3};
    int n = 5;

    int breakpoint = 0;

    for(int i=0;i<n;i++)
    {
        if(arr[i] > arr[i+1 % n])
        {
            breakpoint ++;
        }
        if(breakpoint > 1)
        {
            cout<<"False";
            return 0;
        }
    }
    cout<<"true";
}