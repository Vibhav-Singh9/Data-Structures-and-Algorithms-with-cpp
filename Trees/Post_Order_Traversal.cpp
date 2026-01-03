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

void PostOrder(Node* root)
{
    if(root == NULL)
    return;

    // Visit Left
    PostOrder(root->left);
    // Visit Right
    PostOrder(root->right);
    // Print Node 
    cout<<root->data<<" ";
}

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

int main()
{
    cout<<"Enter Your Root Node: ";
    Node *root;

    // Tree Creation
    root = BinaryTree();

    // Print tree Value in PreOrder form
    cout<<"PostOrder: ";
    PostOrder(root);
}