#include<iostream>
using namespace std;

int sumrepetition(int arr[], int index, int n, int sum)
{

    if(sum==0)
    return 1;

    if(index==n||sum<0)
    return 0;


    return sumrepetition(arr,index+1,n,sum)+sumrepetition(arr,index,n,sum-arr[index]);
}
int main()
{
    int arr[] = {2,3,4,5};
    int sum = 12;
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<sumrepetition(arr,0,n,sum)<<endl;
}