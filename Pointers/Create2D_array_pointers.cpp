#include<iostream>
#include<vector>
using namespace std;

int main()
{
    // Array create karna hai, jo address store karega
    int n,m; //n = rows, m = cols
    cin>>n>>m;

    int **ptr = new int *[n];

    //Create 2D Array
    for(int i=0;i<n;i++)
    {
       ptr[i] = new int[m];
    }

    for(int i=0;i<n;i++)
    for(int j=0;j<m;j++)
    cin>>ptr[i][j];

    //print the values
    for(int i=0;i<n;i++)
    {
    for(int j=0;j<m;j++)
    cout<<ptr[i][j]<<" ";
    cout<<endl;
    }

    //Realase memory from heap
    for(int i=0;i<n;i++)
    delete[] ptr[i];
    delete[] ptr;
}