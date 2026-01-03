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

class Queue
{
    Node *front;
    Node *rear;

    public:
    Queue()
    {
        front = rear = NULL;
    }

    // Linked List is empty or Not
    bool IsEmpty()
    {
        return front == NULL;
    }

    // Push element in Linked List
    void push(int x)
    {
        // If Linked List is Empty
        if(IsEmpty())
        {
            cout<<"Pushed "<<x<<" into the Queue\n";
            front = new Node(x);
            rear = front;
            return;
        }

        else
        {
            rear->next = new Node(x);

            if(rear->next == NULL) // When the Heap Memory is Full
            {
                cout<<"Stack OverFlow\n";
                return;
            }
            
            cout<<"Pushed "<<x<<" into the Queue\n";
            rear = rear->next;
        }
    }

    // Pop Element from Linked List
    void pop()
    {
        if(IsEmpty())
        {
            cout<<"Queue UnderFlow\n";
            return;
        }

        else
        {
            cout<<"Popped "<<front->data<<" into the Queue\n";
            Node *temp;
            temp = front;
            front = front->next;
            delete temp;
        }
    }

    int start()
    {
        if(IsEmpty())
        {
            cout<<"Queue is Empty\n";
            return -1;
        }

        else
        {
            return front->data;
        }
    }
};

int main()
{
    Queue q;
    q.push(9);
    q.push(51);
    q.push(61);
    q.push(18);
    q.push(45);
    q.push(54);
    q.pop();
    q.pop();
    cout<<q.start()<<endl;
}