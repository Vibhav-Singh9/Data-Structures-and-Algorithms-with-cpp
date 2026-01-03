#include<iostream>
#include<deque>
#include<vector>
using namespace std;

int main()
{
    vector<int> arr = {4, 3, 7, 5, 2, 3, 1, 2, 8,7};

    int n = arr.size();
    int k = 4; // Sub Array Size
    deque<int>d;
    vector<int>ans;

    for(int i=0; i<k-1; i++)
    {
        if(d.empty())
        d.push_back(i);

        else
        {
            while(!d.empty() && arr[d.back()] < arr[i])
            {
                d.pop_back();
            }

            d.push_back(i);
        }
    }

    for(int i=k-1; i<n; i++)
    {
        while(!d.empty() && arr[d.back()] < arr[i])
        {
            d.pop_back();
        }

        d.push_back(i);

        if(d.front() <= i-k)
        d.pop_front();

        ans.push_back(arr[d.front()]);
    }

    for(int i=0; i<ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }
}
