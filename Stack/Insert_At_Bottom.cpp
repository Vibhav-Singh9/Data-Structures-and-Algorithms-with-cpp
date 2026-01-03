#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main()
{
    stack<int>number;
    number.push(1);
    number.push(2);
    number.push(3);
    number.push(4);
    number.push(5);

    int x = 8;
    stack<int>st;

        while(!number.empty())
        {
        st.push(number.top());
        number.pop();
        }

        st.push(x);
        
        while(!st.empty())
        {
        number.push(st.top());
        st.pop();
        }

    while (!number.empty())
    {
        cout << number.top() << " ";
        number.pop();
    }
    return 0;
}