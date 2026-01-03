#include<iostream>
#include<stack>
#include<queue>
using namespace std;

class Stack
{
    public:
    queue<int>q1;
    queue<int>q2;

    Stack()
    {

    }

    bool empty()
    {
        return q1.empty() && q2.empty();
    }

    void push(int x)
    {
        if(empty())
        {
            q1.push(x);
            cout<<"Element Pushed "<<x<<" into stack\n";
        }

        else if(q1.empty())
        {
            q2.push(x);
            cout<<"Element Pushed "<<x<<" into stack\n";
        }

        else
        {
            q1.push(x);
            cout<<"Element Pushed "<<x<<" into stack\n";
        }
    }

    void pop()
    {
        if(empty())
        {
            cout<<"Queue Underflow\n"<<endl;;
        }

        else if(q1.empty())
        {
            while(q2.size()>1)
            {
                q1.push(q2.front());
                q2.pop();
            }
            int element = q2.front();
            q2.pop();
            cout<<"Element Popped "<<element<<" from queue\n";
        }

        else
        {
            while(q1.size()>1)
            {
                q2.push(q1.front());
                q1.pop();
            }
            int element = q1.front();
            q1.pop();
            cout<<"Element Popped "<<element<<" from queue\n";
        }
    }

    void peek()
    {
        if(empty())
        cout<<"Queue is Empty\n";

        else if(q1.empty())
        {
            cout<<"Peek element of queue:"<<q2.back()<<endl;
        }

        else
        {
            cout<<"Peek element of queue:"<<q1.back()<<endl;
        }
    }

};

int main()
{
    Stack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    st.pop();

    st.push(50);

    st.pop();
    st.pop();
    st.pop();
    st.pop();

    st.peek();

    cout<<st.empty()<<endl;
}