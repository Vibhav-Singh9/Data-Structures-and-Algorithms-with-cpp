#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main()
{
    vector<char>str;
    str.push_back('H');
    str.push_back('E');
    str.push_back('L');
    str.push_back('L');
    str.push_back('O');
    
    stack<char> st;
    for(int i=0; i<str.size(); i++)
    {
        st.push(str[i]);
    }

    int i = 0;
    while(!st.empty())
    {
        str[i] = st.top();
        i++;
        st.pop();
    }

    for(int i=0; i<str.size(); i++)
    {
        cout<<str[i]<<" ";
    }
}