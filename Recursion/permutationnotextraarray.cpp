#include<iostream>
#include<vector>
using namespace std;

void permutations(vector<int> &arr, vector<vector<int> > &ans, int index)
{
    if(index == arr.size())
    {
        ans.push_back(arr);
        return;
    }

    for(int i=index;i<arr.size();i++)
    {
        swap(arr[i],arr[index]);
        permutations(arr,ans,index+1);
        swap(arr[i],arr[index]);
    }
    return;
}

int main()
{
    vector<int>arr = {6,7,8,5,4};
    vector<vector<int> >ans;
    permutations(arr,ans,0);

    for(int i=0;i<ans.size();i++)
    {
        for(int j=0;j<ans[i].size();j++)
        cout<<ans[i][j]<<" ";
        cout<<endl;
    }

}