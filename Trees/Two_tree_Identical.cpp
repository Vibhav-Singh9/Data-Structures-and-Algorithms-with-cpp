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

bool Isidentical(Node *r1, Node *r2)
{
    if(r1 == NULL && r2 == NULL)
    return 1;

    if((!r1 && r2) || (r1 && !r2))
    return 0;

    if(r1->data != r2->data)
    return 0;

    return(Isidentical(r1->right, r2->right) && Isidentical(r1->left, r2->left));
}

int main()
{
    cout<<"Enter Root Node for Tree1: ";
    Node *root1;
    root1 = BinaryTree();

    cout << "Enter Root Node for Tree 2: ";
    Node *root2;
    root2 = BinaryTree();

    if (!Isidentical(root1, root2))
    cout << "Both Trees are NOT Identical";
    else
    cout << "Both Trees are Identical";

}