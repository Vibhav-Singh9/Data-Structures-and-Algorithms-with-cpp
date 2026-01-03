#include<iostream>
#include<vector>
using namespace std;

void subset(int arr[], int index, int n, int result, vector<vector<int > > &ans, vector<int> &temp, vector<int> &sum)
{
    if(index==n)
    {
        ans.push_back(temp);
        sum.push_back(result);
        return;
    }

    // Not included 
    subset(arr, index+1, n, result, ans, temp, sum);
    // Included
    temp.push_back(arr[index]);
    subset(arr, index+1, n, result+arr[index], ans, temp, sum);
    temp.pop_back();
}

int main()
{
    int arr[] = {1,2,3,4};
    vector<vector<int> > ans;
    vector<int>temp;
    vector<int> sum;

    subset(arr,0,4,0,ans,temp,sum);
    for(int i = 0; i < sum.size(); i++)
    {
        cout << "Subset: { ";
        for(int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j] << " ";
        }
        cout << "}  Sum: " << sum[i] << endl;
    }
    
}
