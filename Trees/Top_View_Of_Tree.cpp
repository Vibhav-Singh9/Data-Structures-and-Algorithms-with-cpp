#include<iostream>
#include<vector>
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

// Function to find Leftmost and RightMost
void find(Node *root, int pos, int & l, int & r)
{
    if(root == NULL)
    return;

    l = min(l, pos);
    r = max(r, pos);

    find(root->left, pos-1, l, r);
    find(root->right, pos+1, l, r);
}

vector<int> TopView(Node *root)
{
    int l = 0, r = 0;
    find(root, 0, l, r);

    vector<int>ans(r-l+1);
    vector<int>filled(r-l+1, 0);
    queue<Node*>q;
    queue<int>index;

    q.push(root);
    index.push(-1*l);

    while(!q.empty())
    {
        Node *temp = q.front();
        q.pop();
        int pos = index.front();
        index.pop();

        if(!filled[pos])
        {
            filled[pos] = 1;
            ans[pos] = temp->data;
        }

        if(temp->left)
        {
            q.push(temp->left);
            index.push(pos-1);
        }

        if(temp->right)
        {
            q.push(temp->right);
            index.push(pos+1);
        }
    }

    return ans;
}


int main()
{
    cout<<"Enter Your Root Node: ";
    Node *root;
    root = BinaryTree();

    vector<int> result = TopView(root);
    cout<<"Top view of Binary Tree: ";
    for(int i=0; i<result.size(); i++)
    {
        cout<< result[i]<<" ";
    }
    
    cout<<endl;
}