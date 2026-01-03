#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main()
{
    vector<int>arr = {8, 1, 4, 2, 0};
    // arr.push_back(8);
    // arr.push_back(0);
    // arr.push_back(1);
    // arr.push_back(4);
    // arr.push_back(2);

    stack<int> st;
    stack<int> minimum;

    for(int i=0; i<arr.size(); i++)
    {
        st.push(arr[i]);

        if(minimum.empty() || arr[i] <= minimum.top())
        {
        minimum.push(arr[i]);
        }

        else
        {
        minimum.push(minimum.top());
        }
    }

    while(!st.empty())
    {
        cout<<minimum.top()<<" ";
        st.pop();
        minimum.pop();
    }

    return 0;
}
    