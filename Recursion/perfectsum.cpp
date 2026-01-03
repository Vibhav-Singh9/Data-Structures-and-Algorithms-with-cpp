#include<iostream>
using namespace std;

int perfectsubset(int arr[], int index, int sum, int n)
{
    if(index==n)
    return sum==0;

    return perfectsubset(arr, index+1, sum, n) + perfectsubset(arr, index+1, sum-arr[index], n);
}
int main()
{
    int arr[] = {6,1,9,8,7,2};
    int sum = 15;
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<perfectsubset(arr,0,sum,n)<<endl;
}