#include<iostream>
#include<vector>
#include<stack>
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

vector<int> SpiralLevelOrder(Node *root)
{
    stack<Node*>st1;
    stack<Node*>st2;
    st1.push(root);
    vector<int>ans;

    while(!st1.empty() || !st2.empty())
    {
        if(!st1.empty())
        {
            while(!st1.empty())
            {
            Node *temp = st1.top();
            st1.pop();

            ans.push_back(temp->data);

            if(temp->right)
            st2.push(temp->right);

            if(temp->left)
            st2.push(temp->left);
            }
        }

        else
        {
            while(!st2.empty())
            {
                Node *temp = st2.top();
                st2.pop();
    
                ans.push_back(temp->data);
    
                if(temp->right)
                st1.push(temp->left);
    
                if(temp->left)
                st1.push(temp->right);
            }
        }
    }

    return ans;

}

int main()
{
    cout<<"Enter Your Root Node: ";
    Node *root;
    root = BinaryTree();

    // Print ans which store spiral Level Order Traversal
    vector<int> result = SpiralLevelOrder(root);
    cout<<"Spiral Level Order Traversal: ";

    for(int i = 0; i < result.size(); i++)
    {
        cout << result[i] << " ";
    }
    cout << endl;
}