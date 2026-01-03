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

vector<int> preOrder(Node *root)
{
    stack<Node*>st;
    st.push(root);
    vector<int>ans;

    while(!st.empty())
    {
        Node *temp = st.top();
        st.pop();
        ans.push_back(temp->data);

        if(temp->right)
        st.push(temp->right);
        if(temp->left)
        st.push(temp->left);
    }
    return ans;
}

int main()
{
    cout<<"Enter Your Root Node: ";
    Node *root;
    root = BinaryTree();

    vector<int> result = preOrder(root);
    cout<<"Pre-Order Traversal of Tree: ";

    for(int i=0; i<result.size(); i++)
    {
        cout << result[i] << " ";
    }
    
    cout << endl;
}