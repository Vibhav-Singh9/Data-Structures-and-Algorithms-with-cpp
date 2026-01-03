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
        int start=0,end=n-1,index=n,mid;

int target;
cout<<"Enter Your Target: ";
cin>>target;
while(start<=end)
{
    mid=start+(end-start)/2; 
    if(arr[mid]==target)
    {
        index=mid;
        break;
    }
    else if(arr[mid]<target)
    start = mid+1;
    else
    {
        index=mid;
        end=mid-1;
    }
    }
    cout<<"Insertion position is:";
        cout<<index<<" ";
    }

