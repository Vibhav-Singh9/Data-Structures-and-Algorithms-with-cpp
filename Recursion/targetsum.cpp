#include<iostream>
using namespace std;

bool targetsum(int arr[], int index, int n, int target)
{

    if(target == 0)
    return 1;

    if(index == n || target < 0)
    return 0;

    return targetsum(arr,index+1,n,target)||targetsum(arr,index+1,n,target-arr[index]);
}

int main()
{
    int arr[] = {2,4,1,5,9,8};
    int target = 32;
    cout<<targetsum(arr,0,5,target)<<" ";
}