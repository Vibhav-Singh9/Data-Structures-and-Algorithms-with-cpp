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

void printInorder(Node* root)
{
    if(root == NULL)
    return;

    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

int height(Node *root, bool & valid)
{
    if(root == NULL)
    return 0;

    int L = height(root->left, valid);

    if(valid)
    {
        int R = height(root->right, valid);

        if(abs(L-R)>1) // It will convert negative numbers to positive numbers
        valid = 0;

        return (1+max(L,R));
    }

    return -1;
}

bool IsBalance(Node *root)
{
    bool valid = 1;
    height(root, valid);
    return valid;
}

int main()
{
    cout<<"Enter Your Root Node: ";
    Node *root;
    root = BinaryTree();

    cout << "Inorder traversal of tree: ";
    printInorder(root);
    cout << endl;

    if(IsBalance(root))
    cout << "Tree is Balanced" << endl;
    else
    cout << "Tree is Not Balanced" << endl;
}