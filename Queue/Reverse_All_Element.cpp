#include<iostream>
#include<stack>
#include<queue>
using namespace std;

int main()
{
    queue<int>q;
    q.push(15);
    q.push(25);
    q.push(35);
    q.push(45);
    q.push(75);

    stack<int>st;
    while(!q.empty())
    {
        st.push(q.front());
        q.pop();
    }

    while(!st.empty())
    {
        q.push(st.top());
        st.pop();
    }

    int n = q.size();

    while(n--)
    {
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }

}