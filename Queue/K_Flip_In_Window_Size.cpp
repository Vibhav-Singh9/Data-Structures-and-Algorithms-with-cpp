#include<iostream>
#include<queue>
#include<vector>
using namespace std;

int main()
{
    vector<int> arr = {0, 0, 1, 0, 0, 1, 1, 0, 1, 0};

    int n = arr.size();
    queue<int>q;
    int flip = 0;
    int k = 4;
    

    for(int i=0; i<n; i++)
    {
        if(!q.empty() && q.front() < i)
        q.pop(); 

        if(q.size()%2 == arr[i])
        {
            if(i+k-1 > n)
            cout<<"Not change all value of vector in One:";

            q.push(i+k-1);
            flip++;
        }
    }

    cout<<flip<<" Flip in this array to make all value in one:";

}