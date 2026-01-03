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

vector<int> postOrder(Node *root)
{
    stack<Node*>st;
    stack<int>st2;
    st.push(root);
    vector<int>ans;

    while(!st.empty())
    {
        Node *temp = st.top();
        st.pop();
        ans.push_back(temp->data);

        if(temp->left)
        st.push(temp->left);
        if(temp->right)
        st.push(temp->right);
    }

    for(int i=0; i<ans.size(); i++)
    {
        st2.push(ans[i]);
    }

    int i = 0;
    while(!st2.empty())
    {
        ans[i] = st2.top();
        i++;
        st2.pop();
    }
    return ans;
}

int main()
{
    cout<<"Enter Your Root Node: ";
    Node *root;
    root = BinaryTree();

    vector<int> result = postOrder(root);
    cout<<"Post-Order Traversal of Tree: ";

    for(int i=0; i<result.size(); i++)
    {
        cout << result[i] << " ";
    }
    
    cout << endl;
}