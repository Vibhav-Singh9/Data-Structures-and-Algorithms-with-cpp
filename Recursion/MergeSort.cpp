#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>&arr, int start, int mid, int end)
{
    vector<int>temp(end-start+1);
    int left = start, right = mid+1, index = 0;

    while(left<=mid&&right<=end)
    {
        if(arr[left]<=arr[right])
        {
            temp[index]=arr[left];
            index++, left++;
        }

        else
        {
            temp[index]=arr[right];
            index++, right++;
        }
    }

    //  left array is not empty yet
    while(left<=mid)
    {
        temp[index]=arr[left];
            index++, left++;
    }
    //  right array is not empty yet
    while(right<=end)
    {
        temp[index]=arr[right];
            index++, right++;
    }

    index = 0;
    //  put this values in array
    while(start<=end)
    {
        arr[start]=temp[index];
        start++, index++;
    }
}

void mergesort(vector<int>&arr, int start, int end)
{
    if(start==end)
    return;
    
    int mid = start+(end-start)/2;
    // start
    mergesort(arr,start,mid);
    // end 
    mergesort(arr,mid+1,end);
    merge(arr,start,mid,end);
}
int main()
{
    vector<int>arr = {6,3,2,1,4,7,8,9,10,13};
    mergesort(arr,0,9);

    for(int i=0;i<10;i++)
    cout<<arr[i]<<" ";
}