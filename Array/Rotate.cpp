#include<iostream>
using namespace std;

int main(){
    
     int n ;
     cout<<"Enter size of Array:";
     cin>>n;
     int arr[20];
     int i;
     cout<<"Enter Element of Array:";
       for (int i=0; i<=n-1; i++)
     cin>>arr[i];

     int last=arr[n-1];
     for (int i=n-1;i>=0;i--){
        arr[i]=arr[i-1];
     }
     arr[0]=last;
      for (int i=0; i<=n-1; i++){
     cout<<arr[i];   
      }
}