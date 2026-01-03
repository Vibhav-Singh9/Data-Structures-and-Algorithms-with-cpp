#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main()
{
    vector<int>arr = {2, 4, 1, 6, -8, -9, -3, 5, 6};

    stack<int>st;

    for(int i=0; i<arr.size(); i++)
    {
        if(st.empty())
        st.push(arr[i]);

        else if(arr[i]>=0)
        {
            if(st.top()>=0)
            st.push(arr[i]);

            else
            st.pop();
        }

        else
        {
            if(st.top()<0)
            st.push(arr[i]);

            else 
            st.pop();
        }
    }

    vector<int>ans(st.size());
    int i = st.size() - 1;

    while(!st.empty())
    {
        ans[i] = st.top();
        i--;
        st.pop();
    }

    for(int j = 0; j < ans.size(); j++)
    {
        cout << ans[j] << " ";
    }
    
    return 0;
}