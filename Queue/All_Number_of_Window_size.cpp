// Print all number of window Size K

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void display(queue<int>q)
{
    while(!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
        
    }
}

int main()
{
    vector<int>arr = {8,5,7,4,9,5,7,4,5,8};
    queue<int>q;
    int n = arr.size();
    int k = 3;

    for(int i=0; i<k-1; i++)
    {
        q.push(arr[i]);
    }
        for(int i=k-1; i<n; i++)
        {
            q.push(arr[i]);
            display(q);
            q.pop();
        }
    
    

}