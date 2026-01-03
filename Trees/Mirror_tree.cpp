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

void mirror(Node* root)
{
    if(root == NULL)
    return;

    Node* temp = root->left;
    root->left = root->right;
    root->right = temp;

    mirror(root->left);
    mirror(root->right);
}

void printInorder(Node* root)
{
    if(root == NULL)
    return;

    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

int main()
{
    cout<<"Enter Root Node for Tree: ";
    Node *root;
    root = BinaryTree();

    cout << "Inorder traversal of original tree: ";
    printInorder(root);
    cout << endl;

    mirror(root);

    cout << "Inorder traversal of mirror tree: ";
    printInorder(root);
    cout << endl;
}