#include<iostream>
#include<queue>
#include<vector>
#include <limits.h>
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
    if (!root) 
    return {};
    queue<Node*>q;
    q.push(root);
    vector<int>ans;
    Node* temp;

    while(!q.empty())
    {
        int n = q.size();
        // temp = q.front();
        // q.pop();
        int maximum = INT_MIN;

        // // left side
        // if(temp->left)
        // {
        //     q.push(temp->left);
        // }

        // // Right
        // if(temp->right)
        // {
        //     q.push(temp->right);
        // }

        for (int i = 0; i < n; i++)
        {
            temp = q.front();
            q.pop();

            if (temp->data > maximum)
                maximum = temp->data;

            if (temp->left)
                q.push(temp->left);
            if (temp->right)
                q.push(temp->right);
        }

        ans.push_back(maximum);
    }
    return ans;
}

int main()
{
    cout<<"Enter Your Root Node: ";
    Node *root;
    root = BinaryTree();

    vector<int> result = levelOrder(root);

    cout << "Maximum number at each level: ";
    for (int i = 0; i < result.size(); ++i)
    {
        cout << result[i]<< " ";
    }
    cout << endl;

    return 0;
    

}