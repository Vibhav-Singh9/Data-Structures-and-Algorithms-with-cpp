// Print N-bit Binary number having more 1's than 0's for any prefix

#include<iostream>
#include<vector>
using namespace std;

void findbinary(int n, vector<string> &ans, string &temp, int zero, int one)
{
    if(temp.size() == n)
    {
        ans.push_back(temp);
        return;
    }

    temp.push_back('1');
    findbinary(n, ans, temp, zero, one+1);
    temp.pop_back();

    if(zero<one)
    {
        temp.push_back('0');
        findbinary(n, ans, temp, zero+1, one);
        temp.pop_back();
    }
}
int main()
{
    vector<string> ans;
    string temp;
    int n = 5;
    
    findbinary(n, ans, temp, 0, 0);

    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<endl;
    }
}