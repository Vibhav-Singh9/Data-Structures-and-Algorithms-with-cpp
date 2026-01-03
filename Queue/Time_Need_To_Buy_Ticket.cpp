#include<iostream>
#include<stack>
#include<queue>
using namespace std;

int main()
{
    vector<int>v;
    v.push_back(10);
    v.push_back(5);
    v.push_back(2);
    v.push_back(3);
    v.push_back(7);

    int k = 0;
    int n = v.size();

    queue<int>q;

    for (int i = 0; i < n; i++)
    {
        q.push(i);
    }

    int time = 0;
    
    while(v[k] != 0)
        {
            v[q.front()]--;
            
            if(v[q.front()])
            q.push(q.front());
            q.pop();
            time++;
        }

        cout<<"Time taken = " << time << endl;

    return 0;
}