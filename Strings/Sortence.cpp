#include<iostream>
#include<vector>
using namespace std;

int main(){

    string S;
    cout<<"Enter your string:";
    getline(cin,S);

     vector<string>ans(10);
     string temp;
     int count=0,index=0;

     while(index < S.size())
     {
        if(S[index] == ' ')
        {
        int pos = temp[temp.size()-1] - '0';
        temp.pop_back();
        ans[pos]=temp;
        temp.clear();
        count++;
        }

        else 
        {
        temp += S[index];     
        }
        index++;
     }

        int pos = temp[temp.size()-1] - '0';
        temp.pop_back();
        ans[pos]=temp;
        temp.clear();
        count++;
     

        for(int i=1; i<=count; i++)
        {
            temp += ans[i];
            temp += ' ';
        }

        temp.pop_back();
        cout<<temp;
        return 0;

    
}