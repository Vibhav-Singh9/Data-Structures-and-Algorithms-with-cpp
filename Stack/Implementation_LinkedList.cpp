#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

// Implementation with Linked List
class Stack
{
    Node *top;
    int size;

    public:
    // Constructor
    Stack()
    {
        top = NULL;
        size = 0;
    }

    // Push
    void push(int value)
    {
      Node *temp = new Node(value);
      if(temp==NULL)
      {
        cout<<"Stack Overflow\n";
        return;
      }

      else
      {
        temp->next = top;
        top = temp;
        size++;
        cout<<"Pushed "<<value<<" from stack\n";
      }  
    }

    // Pop
    void pop()
    {
        if(top == NULL)
        {
            cout<<"Stack Underflow\n";
            return;
        }

        else
        {
            Node *temp = top;
            cout<<"Popped "<<top->data<<" from stack\n";
            top = top->next;
            delete temp;
            size--;
        }
    }

    // Peak
    int peak()
    {
        if(top == NULL)
        {
            cout<<"Stack is empty\n";
            return -1;
        }

        else
        {
          return top->data;
        }
    }

    // IsEmpty
    bool IsEmpty()
    {
        return top == NULL;
    }

    // IsSize
    int IsSize()
    {
        return size; 
    }
};

int main()
{
    Stack S;
    S.push(16);
    S.push(26);
    S.push(36);
    S.push(46);
    S.push(62);
    S.pop();
    cout<<S.peak()<<endl;
    cout<<S.IsSize()<<endl;
    cout<<S.IsEmpty()<<endl;
} 