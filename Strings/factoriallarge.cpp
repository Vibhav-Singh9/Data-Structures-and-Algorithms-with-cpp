#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){

    int N;
    cout<<"Enter your Number:";
    cin>>N;

    vector<int>ans(1,1);

    while(N>1){
    int carry=0,result,size=ans.size();

    for(int i=0;i<size;i++)
    {
        result = ans[i]*N+carry;
        carry = result/10;
        ans[i] = result%10;
    }

    while(carry)
    {
        ans.push_back(carry%10);
        carry = carry/10;
    }
    N--;
    }

    reverse(ans.begin(),ans.end());

     for (int i = 0; i < ans.size(); i++) {
        cout << ans[i];
     }
}
