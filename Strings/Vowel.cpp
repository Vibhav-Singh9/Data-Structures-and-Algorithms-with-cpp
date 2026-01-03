#include<iostream>
#include<vector>
using namespace std;

int main(){
    string S;
    cout<<"Enter your string:";
    cin>>S;

    vector<int>lower(26,0);
    vector<int>upper(26,0);

    for(int i=0;i<S.size();i++)
    {
        if(S[i]=='A' || S[i]=='E' || S[i]=='I' || S[i]=='O' || S[i]=='U')
        {
            upper[S[i]-'A']++;
            S[i]='#';
        }
        else if(S[i]=='a' || S[i]=='e' || S[i]=='i' || S[i]=='o' || S[i]=='u')
        {
            lower[S[i]-'a']++;
            S[i]='#';
        }
    }

    string vowel;
    for(int i=0;i<26;i++)
    {
        char X='A'+i;
        while(upper[i])
        {
            vowel += X;
            upper[i]--;
        }
    }

    for(int i=0;i<26;i++)
    {
        char X='a'+i;
        while(lower[i])
        {
            vowel += X;
            lower[i]--;
        }
    }

    //first=main string  //second=vowel
    int first=0, second=0;
    while(second<vowel.size())
    {
       if (S[first]=='#')
       {
       S[first]=vowel[second];
    second++;
       }
    first++;
    }

    cout<<"After sorting a vowel:"<<S;
}