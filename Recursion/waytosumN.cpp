#include<iostream>
#include<vector>
using namespace std;

int wayofsum(int arr[], int n, int sum)
{
    
// Base Case
    if(sum == 0)
    {
        return 1;
    }

    if(sum < 0)
    {
        return 0;
    }

    int ans = 0;
    for(int i=0; i<n; i++)
    {
        ans += wayofsum(arr, n, sum - arr[i]);
    }
    return ans;
}

int main()
{
    int arr[] = {1,5,7};
    int n = sizeof(arr)/sizeof(arr[0]);
    int sum = 7;

    cout<<wayofsum(arr, n, sum)<<" ";
}