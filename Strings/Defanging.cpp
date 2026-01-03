#include<iostream>
using namespace std;

int main(){
    string S;//S is IP Address
    cout<<"Enter you IP Address:";
    cin>>S;

    int index=0;
    string ans;

    while(index<S.size())
    {
        if(S[index]=='.')
        ans+="[.]";
        else
        ans+=S[index];
        index++;
    }
    cout<<"After defanging IP Address:"<<ans;
}