#include<iostream>
#include<vector>
using namespace std;

int main(){

    string S;
    cout<<"Enter Your String:";
    cin>>S;
    vector<int>lower(26,0);
    vector<int>upper(26,0);

    for(int i=0;i<S.size();i++)
    {
        if(S[i]>='a')
        lower[S[i]-'a']++;
        else
        upper[S[i]-'A']++;
    }

    int count=0;
    bool odd=0;

    for(int i=0;i<26;i++)
    {
        if(lower[i]%2==0)
        count+=lower[i];
        else
        {count+=lower[i]-1;
        odd=1;}

        if(upper[i]%2==0)
        count+=upper[i];
        else
        {count+=upper[i]-1;
        odd=1;}        
    }

    cout<<"Longest Palindrome number is:"<<count+odd;
}
