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

    int size = q.size();

    int k = 3;
    stack<int>st;

    int n = q.size() - k; // You use this or where n below which you use also

    while(k--)
    {
        st.push(q.front());
        q.pop();
    }

    // int n = q.size();
    while(!st.empty())
    {
        q.push(st.top());
        st.pop();
    }

    while(n--)
    {
        q.push(q.front());
        q.pop();
    }

    while(size--)
    {
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
}