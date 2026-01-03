#include<iostream>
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

Node* BinaryTree()
{
    int x;
    cin>>x;
    
    if(x == -1)
    return NULL;

    Node *temp = new Node(x);

    cout<<"Enter the left Child of "<<temp->data<<" : ";
    temp->left = BinaryTree(); // Left Side Value

    cout<<"Enter the Right Child of "<<temp->data<<" : ";
    temp->right = BinaryTree(); // Right Side Value

    return temp; // Return Address
}

int TotalCount(Node *root)
{
    if(root == NULL)
    return 0;

    return(1 + TotalCount(root->left) + TotalCount(root->right));
}

int main()
{
    cout<<"Enter Your Root Node: ";
    Node *root;

    root = BinaryTree();

    cout<<"Size of Tree: "<<TotalCount(root);
}