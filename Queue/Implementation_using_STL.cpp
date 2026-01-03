#include<iostream>
#include<queue>
using namespace std;

int main()
{
    // How to Create queue
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    // Delete
    q.pop();
 
    cout<<q.back()<<endl;
    // Front Element
    cout<<q.front()<<endl;

    // Back Elenment
    cout<<q.back()<<endl;

    // Linked List Size
    cout<<q.size()<<endl;

    // Linked is Empty or Not
    cout<<q.empty()<<endl;
}