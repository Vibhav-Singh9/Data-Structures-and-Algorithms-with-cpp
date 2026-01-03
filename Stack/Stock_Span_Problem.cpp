#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main()
{
    vector<int>price = {100, 80, 55, 70, 60, 75, 85};

    vector<int>ans (price.size(), 1);
    stack<int>st;
    
    for(int i=price.size()-1; i>=0; i--)
    {
        while(!st.empty() && price[st.top()] < price[i])
        {
            ans[st.top()] = st.top() - i;
            st.pop();
        }

        st.push(i);
    }

    while(!st.empty())
    {
        ans[st.top()] = st.top() + 1;
        st.pop();
    }
    
    for(int i=0; i<ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }
}