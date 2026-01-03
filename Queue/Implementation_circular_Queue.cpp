#include<iostream>
using namespace std;

// Implement Queue using Circular Array, Circular Queue

class Queue
{
    int *arr;
    int front, rear, size;

    public:

    // Constructor
    Queue(int n)
    {
        arr = new int[n];
        size = n;
        front = rear = -1;
    }

    // If Queue is Empty or Not
    bool IsEmpty()
    {
        return front == -1;
    }

    // Queue is full or not
    bool IsFull()
    {
        return (rear+1)%size == front;
    }

    // Push Element in Queue
    void push(int x)
    {
        // Empty
        if(IsEmpty())
        {
            cout<<"Pushed "<<x<<" Into the Queue\n";
            front = rear = 0;
            arr[0] = x;
            return;
        }

        // Full
        else if(IsFull())
        {
            cout<<"Queue Overflow\n";
            return;
        }

        // Insert
        else
        {
            rear = (rear+1)% size;
            arr[rear] = x;
            cout<<"Pushed "<<x<<" Into the Queue\n";
        }
    }

    // Pop element in Queue
    void pop()
    {
        // Empty
        if(IsEmpty())
        {
            cout<<"Queue Underflow\n";
            return;
        }

        // pop
        else
        {
            if(front == rear)
            {
            cout<<"Popped "<<arr[front]<<" Into the Queue\n";
            front = rear = -1;
            }

            else
            {
                cout<<"Popped "<<arr[front] <<" Into the Queue\n";
                front = (front+1)% size;
            }
        }
    }

    int start()
    {
        if(IsEmpty())
        {
            cout<<"Queue is Empty\n";
            return 0;
        }

        else
        {
            return arr[front];
        }
    }

};

int main()   
{
    Queue q(5);
    q.push(9);
    q.push(51);
    q.pop();
    q.pop();
    q.push(61);
    q.push(18);
    q.push(45);
    q.push(54); //Queue Overflow Here
   
    // q.pop();
    // q.pop();
    // q.pop();

    // When you don't want to print the -1 you do this
    int x = q.start();
    if(!q.IsEmpty())
    cout<<q.start()<<endl;
}