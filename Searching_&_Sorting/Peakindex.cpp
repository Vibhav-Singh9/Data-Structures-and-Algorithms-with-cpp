#include<iostream>
using namespace std;

int main(){
    int arr[100];
    int n;
        cout<<"Enter the size of Array:";
        cin>>n;
        cout<<"Enter Element of Array:";
    for (int i=0; i<n; i++)
        cin>>arr[i];

          int start=0,end=n-1,mid;
  
    while(start<=end) {
        mid=end+(start-end)/2;
        if(arr[mid]>arr[mid-1]&&arr[mid]>arr[mid+1])
        {
       cout<<"Peak Element at: "<<mid;
       break;
       }

        else if(arr[mid-1]>arr[mid])
        {end=mid-1;}

        else
        {start = mid +1;}
        }
        }