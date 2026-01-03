#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main()
{
    vector<string>str;
    str.push_back("ab");
    str.push_back("ac");
    str.push_back("da");
    str.push_back("da");
    str.push_back("ac");
    str.push_back("db");
    str.push_back("ea");
    str.push_back("gf");
    
    stack<string> st;
    for(int i=0; i<str.size(); i++)
    {
        if(st.empty())
        st.push(str[i]);

        else if(st.top() == str[i])
        st.pop();

        else
        st.push(str[i]);
    }

    while (!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }
    return 0;
}