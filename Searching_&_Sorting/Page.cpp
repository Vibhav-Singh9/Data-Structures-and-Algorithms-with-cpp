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

        int start=0,end=0,mid,ans;
int M;
cout<<"Enter Your Target: ";
cin>>M;

 for(int i=0;i<n;i++){
if(start<arr[i])
start=arr[i];
end +=arr[i];
 }

 while(start<=end){
    mid=start+(end-start)/2;
    int page=0,stu=1;
    for(int i=0;i<n;i++)
    {
        page+=arr[i];
        if(page>mid)
        {
            stu++;
            page=arr[i];
        }
    }
    if (stu<=M)
    {
        ans=mid;
        end=mid-1;}
        else
        {
            start=mid+1;
        }
    }
    cout<<ans;
 }