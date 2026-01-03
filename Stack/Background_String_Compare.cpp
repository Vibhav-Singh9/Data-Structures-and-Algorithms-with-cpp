#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main()
{
    string s = "abc###";
    string t = "d#ab#";
    int n = s.size();
    int m = t.size();

    stack<char>first;
    stack<char>second;

    for(int i=0; i<n; i++)
    {
        if(s[i] == '#')
        {
            if(!first.empty())
            first.pop();
        }
        else
        {
            first.push(s[i]);
        }
    }

    for(int i=0; i<m; i++)
    {
        if(t[i] == '#')
        {
            if(!second.empty())
            second.pop();
        }
        else
        {
            second.push(t[i]);
        }
    }

    while(!first.empty() && !second.empty())
    {
        if(first.top() != second.top())
        {
            return 0;
        }
        first.pop();
        second.pop();
    }

    if (first.empty() && second.empty()) {
        cout << "Both strings are same";
    } else {
        cout << "Both strings are not the same";
    }
}