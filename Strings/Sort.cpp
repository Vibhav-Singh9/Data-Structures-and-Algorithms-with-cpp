#include<iostream>
#include<vector>
using namespace std;

int main(){
    string S;
    cout<<"Enter your string:";
     cin>>S; //Use getline also when you count space also

    vector<int>alpha(26,0);
    
    for(int i=0;i<S.size();i++){
        alpha[S[i]-'a']++;
    }
    string ans;
    for(int i=0;i<26;i++)
    {
        char c='a'+i;
        while(alpha[i])
        {
            ans+=c;
            alpha[i]--;
        }
    }
    cout<<"Sorted String:"<<ans;
}
