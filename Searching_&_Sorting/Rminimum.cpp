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

          int start=0,end=n-1,mid,ans=arr[0];
  
    while(start<=end) {
        mid=start+(end-start)/2;
        if(arr[mid]>=arr[0])
        {
        start = mid +1;
        }
        else
        {
            ans=arr[mid];
            end=mid-1;
        }
        }
        cout<<"Minimum Element of Array:"<<ans;

}