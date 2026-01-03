#include<iostream>
#include<queue>
using namespace std;

class Node
{
    public: 
    int data;
    Node *left, *right;
    
    Node(int value)
    {
        data = value;
        left = right = NULL;
    }
};

int main()
{
    int x;
    cout<<"Enter your Root Node: ";
    cin>>x;

    int first, second;

    queue<Node*> q;
    Node *root = new Node(x); // Creating a New Node
    q.push(root); // Push address of Node in Queue

    // Creating Binary Tree 
    while(!q.empty())
    {
        Node *temp = q.front();  // The address which present in front of queue make right and left node of it.
        q.pop(); // Also pop that address from queue

        cout<<"Enter you left Child "<<temp->data<<" : ";
        cin>>first;  // Value of Left Side or Left Node or Right Child
        if(first != -1)
        {
            temp->left = new Node(first);
            q.push(temp->left);
        }

        cout<<"Enter you Right Child "<<temp->data<<" : ";
        cin>>second; // Value of Right Side or Right Node or Right Child
        if(second != -1)
        {
            temp->right = new Node(second);
            q.push(temp->right);
        }
    }
}