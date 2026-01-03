#include<iostream>
#include<vector>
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

Node* BinaryTree(vector<int>&arr, int &index)
{
    if(index == arr.size() || arr[index] == -1)
    {
        index++;
        return NULL;
    }

    Node *temp = new Node(arr[index++]);

    temp->left = BinaryTree(arr, index); // Left Side Value
    temp->right = BinaryTree(arr, index); // Right Side Value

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

int main()
{

    vector<int>arr = {5, 3, 2, -1, -1, 4, -1, -1, 7, 6, -1, -1, 8, -1, -1};
    Node *root;
    int index = 0;
    root = BinaryTree(arr, index);

    cout << "Inorder traversal of tree: ";
    printInorder(root);
    cout << endl;
}


// Second Method
// Here you can put your input in terminal

// #include<iostream>
// using namespace std;

// class Node
// {
//     public:
//     int data;
//     Node *left, *right;

//     Node(int value)
//     {
//         data = value;
//         left = right = NULL;
//     }
// };

// Node* BinaryTree()
// {
//     int x;
//     cin>>x;
    
//     if(x == -1)
//     return NULL;

//     Node *temp = new Node(x);

//     cout<<"Enter the left Child of "<<temp->data<<" : ";
//     temp->left = BinaryTree(); // Left Side Value

//     cout<<"Enter the Right Child of "<<temp->data<<" : ";
//     temp->right = BinaryTree(); // Right Side Value

//     return temp; // Return Address
// }

// int main()
// {
//     cout<<"Enter Your Root Node: ";
//     Node *root;

//     root = BinaryTree();
// }