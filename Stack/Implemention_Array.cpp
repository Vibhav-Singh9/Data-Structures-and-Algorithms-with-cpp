#include<iostream>
using namespace std;

// Implementation with Array
class Stack
{
    int *arr;
    int size;
    int top;

    public:
    bool flag;
    // Constructor
    Stack(int s)
    {
        size = s;
        top = -1;
        arr = new int[s];
        flag = 1;
    }

    // Push
    void push(int value)
    {
        if(top == size-1)
        {
            cout<<"Stack OverFlow:\n";
            return;
        }

        else
        {
            top++;
            arr[top] = value;
            cout<<"Pushed "<<value<<" into the stack\n";
            flag = 0;
        }
    }

    // Pop
    void pop()
    {
        if(top == -1)
        {
            cout<<"Stack Underflow\n";
        }

        else
        {
            top--;
            cout<<"Pop "<<arr[top+1]<<" from the stack\n";
            if(top == -1)
            flag = 1;
        }
    }

    // Peak
    int peak()
    {
        if(top == -1)
        {
            cout<<"Stack is empty\n";
            return -1;
        }

        else
        {
          return arr[top];
        }
    }

    // IsEmpty
    bool IsEmpty()
    {
        return top==-1;
    }

    // IsSize
    int IsSize()
    {
        return top+1; 
    }
};

int main()
{
    Stack S(5);
    S.push(-1);

    // HERE WE CHECK STACK IS EMPTY OR NOT OR THE PEAK VALUE
    int value = S.peak();
    if(S.flag == 0)
    cout<<value<<endl;
} 