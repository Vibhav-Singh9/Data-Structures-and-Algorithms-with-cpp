#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void lpsfind(vector<int>&lps,string s)
{
    int prefix=0,suffix=1;
    while(suffix<s.size())
    {
        if(s[prefix]==s[suffix])
        {
            lps[suffix]=prefix+1;
            prefix++,suffix++;
        }
        else
        {
            if(prefix==0)
            {
                lps[suffix]=0;
                suffix++;
            }
            else
            prefix=lps[prefix-1];
        }
    }
}

int main()
{
    string S;
    cout<<"Enter your main String:";
    cin>>S;

    string Find;
    cout<<"Enter your Find String:";
    cin>>Find;

    S+=S;//This is only and all lines are same as string matching question
    vector<int>lps(Find.size(),0);
    lpsfind(lps,Find);
    int first=0,second=0;
    while(second<Find.size() && first<S.size())
    {
        if(Find[second]==S[first])
        second++,first++;
        else
        {
            if(second==0)
            first++;
            else
            second=lps[second-1];
        }
    }
    if(second==Find.size())
    cout<<"Matching";
    else
    cout<<"Not Matching";
}