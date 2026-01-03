#include<iostream>
#include<stack>
#include<queue>
using namespace std;

class Queue
{
    public:
    stack<int>st1;
    stack<int>st2;

    Queue()
    {

    }

    bool empty()
    {
        return st1.empty() && st2.empty();
    }

    void push(int x)
    {
        st1.push(x);
        cout<<"Element Pushed "<<x<<" into stack\n";
    }

    void pop()
    {
        if(empty())
        cout<<"Stack underflow\n";

        else if(!st2.empty())
        {
            int element = st2.top();
            st2.pop();
            cout<<"Element Popped "<<element<<" from stack\n";
        }

        else
        {
            while(!st1.empty())
            {
            st2.push(st1.top());
            st1.pop();
            }
        int element = st2.top();
        st2.pop();
        cout<<"Element Popped "<<element<<" from stack\n";
        }
    }

    void peek()
    {
        if(empty())
        cout<<"Stack is empty\n";

        else if(!st2.empty())
        {
            cout<<"Peek element of stack:"<<st2.top()<<endl;
        }

        else
        {
            while(!st1.empty())
            {
            st2.push(st1.top());
            st1.pop();
            }
            cout<<"Peek element of stack:"<<st2.top()<<endl;
        }
    }

};

int main()
{
    Queue q;
    q.push(8);
    q.push(10);
    q.push(15);

    q.pop();

    q.push(85);

    q.pop();

    q.peek();

    cout<<q.empty()<<endl;
}