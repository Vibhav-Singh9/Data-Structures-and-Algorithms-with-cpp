#include<iostream>
#include<queue>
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

vector<int> levelOrder(Node *root)
{
    queue<Node*>q;
    q.push(root);
    vector<int>ans;
    Node* temp;

    while(!q.empty())
    {
        temp = q.front();
        q.pop();
        ans.push_back(temp->data);

        // left side
        if(temp->left)
        {
            q.push(temp->left);
        }

        if(temp->right)
        {
            q.push(temp->right);
        }
    }
    return ans;
}

int main()
{
    cout<<"Enter Your Root Node: ";
    Node *root;

    root = BinaryTree();

    vector<int> result = levelOrder(root);
    cout<<"Level Order Traversal: ";
   
    for (int i = 0; i < result.size(); ++i)
    {
        cout << result[i];
        if (i != result.size() - 1)
        cout << " ";
    }
    cout << endl;

    return 0;
}