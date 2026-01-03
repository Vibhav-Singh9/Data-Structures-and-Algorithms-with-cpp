#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main()
{
    string str = "(()()(()))(((";
    int count = 0;
    stack<char>st;
   ;
    
    
    for(int i=0; i<str.size(); i++)
    {
    if(str[i] == '(')
    st.push(str[i]);

    else
    {
        if(st.empty())
        count++;

        else
        st.pop();
    }
    }  

    cout<<count + st.size()<<" ";
}