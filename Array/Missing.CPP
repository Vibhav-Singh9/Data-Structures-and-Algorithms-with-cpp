#include <iostream>
using namespace std;

int main() {
    int arr[20];
     int n = 5; 
     cout<<"Enter Element of Array:";
       for (int i=0; i<n; i++){
     cin>>arr[i];
       }
     int sum = 0; 
    for (int i=0; i<n-1; i++) {
        sum+=arr[i];
    }
        int ans = n*(n+1)/2;
        cout<<"Missing Element:"<<ans-sum<<endl;
        }
