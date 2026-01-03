#include<iostream>
#include<vector>
using namespace std;

void subsequence(int arr[], int index, int n, vector<vector<int > >& ans, vector<int> &temp)
{
    if(index==n)
    {
        ans.push_back(temp);
        return;
    }

    // Not included
    subsequence(arr, index+1, n, ans, temp);
    // Included
    temp.push_back(arr[index]);
    subsequence(arr, index+1, n, ans, temp);
    temp.pop_back(); // Backtraking
}

int main()
{
    int arr[] = {1,2,3,4,5,6};
    int n = sizeof(arr) / sizeof (arr[0]); 
    vector<vector<int> > ans;
    vector<int> temp;
    subsequence(arr, 0, n, ans, temp);
    for(int i=0;i<ans.size();i++)
    {
        for(int j=0;j<ans[i].size();j++)
        {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}