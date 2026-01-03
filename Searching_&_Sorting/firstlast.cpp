#include<iostream>
using namespace std;

int main() {
int arr[1000];
  int n;
  cout<<"Enter the size of array: ";
  cin>>n;
  cout<<"Enter elements of array: ";
  for(int i=0;i<n;i++)
  cin>>arr[i];
    int start=0,end=n-1,mid,first=-1,last=-1;
  int target;
  cout<<"Enter your Target";
  cin>>target;
    while(start<=end) {
        mid=(start+end)/2;
        if(arr[mid]==target)
        {first=mid;
        end=mid-1;}

        else if(arr[mid]<target)
        start=mid+1;

        else
        end=mid-1;
        }

    start=0,end=n-1;
    while(start<=end) {
        mid=(start+end)/2;
        if(arr[mid]==target)
        {last=mid;
        start=mid+1;}

        else if(arr[mid]<target)
        start=mid+1;

        else
        end=mid-1;
        }
        cout<<"First Occurrence: "<<first<<endl;
        cout<<"Last Occurrence: "<<last<<endl;
  return 0;
}