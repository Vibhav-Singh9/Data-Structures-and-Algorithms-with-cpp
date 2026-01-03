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

vector<int> rightview(Node *root)
{
    queue<Node*>q;
    q.push(root);
    vector<int>ans;

    while(!q.empty())
    {
        int n = q.size();
        ans.push_back(q.front()->data);

        while(n--)
        {
            Node *temp = q.front();
            q.pop();
            
            if(temp->right)
            q.push(temp->right);
            if(temp->left)
            q.push(temp->left);
        }
    }
    return ans;
}

int main()
{
    cout<<"Enter Your Root Node: ";
    Node *root;
    root = BinaryTree();

    vector<int> result = rightview(root);
    cout<<"Right view of Tree: ";

    for(int i=0; i<result.size(); i++)
    {
        cout << result[i] << " ";
    }
    
    cout << endl;
}