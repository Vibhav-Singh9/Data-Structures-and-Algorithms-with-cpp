#include<iostream>
#include<vector>
using namespace std;

void permutation2(vector<int> &arr,vector<vector<int> > &ans, int index)
{
    
    if(index == arr.size())
    {
        ans.push_back(arr);
        return;
    }

    vector<bool> checker(21,0);
    for(int i=index;i<arr.size();i++)
    {
        if(checker[arr[i]+10]==0)
        {
            swap(arr[index],arr[i]);
            permutation2(arr, ans, index+1);
            swap(arr[index],arr[i]);
            checker[arr[i]+10] = 1; 
        }
    }
}
int main()
{
    vector<int> arr = {1,1,2};
    vector<vector<int> > ans;
    permutation2(arr,ans,0);

    for(int i=0;i<ans.size();i++)
    {
        for(int j=0;j<ans[i].size();j++)
        cout<<ans[i][j]<<" ";
        cout<<endl;
    }
  
}
