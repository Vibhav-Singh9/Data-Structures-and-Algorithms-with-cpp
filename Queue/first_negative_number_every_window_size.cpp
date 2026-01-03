#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main()
{
    vector<int>arr = {2, -4, -6, 2, -4};
    queue<int>q;
    int n = arr.size();
    int k = 3;
    vector<int>ans;

    for(int i=0; i<k-1; i++)
    {
        if(arr[i]<0)
        q.push(i);
    }

    for(int i=k-1; i<n; i++)
    {
        if(arr[i]<0)
        {
        q.push(i);
        }

        if(q.empty())
        {
        ans.push_back(0);  
        }
        
        else
        {
            if(q.front()<=i-k)
            q.pop();

            if(q.empty())
            {
                ans.push_back(0);
            }

            else
            {
                ans.push_back(arr[q.front()]);
            }
        }
    }

        for(int i=0; i<ans.size(); i++)
        {
            cout<<ans[i]<<" ";
        }
    



    
}