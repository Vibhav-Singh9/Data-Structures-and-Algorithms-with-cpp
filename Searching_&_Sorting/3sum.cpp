#include<iostream>
using namespace std;

int main(){
    int arr[1000];
  int n;
  cout<<"Enter the size of array: ";
  cin>>n;
  cout<<endl;

  cout<<"Enter elements of array: ";
  for(int i=0;i<n;i++)
  cin>>arr[i];
  cout<<endl;

    int x;
    cout<<"Enter Your Target: ";
    cin>>x; 
    cout<<endl;

  int target;
  for(int i=0;i<n-2;i++){
   target=x-arr[i];
   int start=i+1,end=n-1; 
   while(start<=end)
   {
        if(arr[start]+arr[end]==target)
        {
        cout<<"Yes";
        return 0;
        }
        else if(arr[start]+arr[end]<target)
        {
        start++;
        }
        else
        {
        end--;
        }
   }
}
}