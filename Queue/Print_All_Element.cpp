#include<iostream>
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

    // Print Values
    int n = q.size();

    while(n--)
    {
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }

    cout<<q.size()<<endl;
}