#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    string S;
    cout<<"Enter Your String:";
    cin>>S;

    vector<bool>count(256,0);

    int first=0,second=0,length=0;

    while(second<S.size())
    {
        while(count[S[second]])
        {
            count[S[first]]=0;
            first++;
        }
        count[S[second]]=1;
        length=max(length,second-first+1);
        second++;
    }
    
    cout<<"Length of longest Substring:"<<length;
    cout<<endl;
    
}