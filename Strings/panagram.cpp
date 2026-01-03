#include<iostream>
#include<vector>
using namespace std;

int main(){
    string S="thequickbrownfoxjumpsoverlazydog";

    vector<bool>alpha(26,0);
    
    for(int i=0;i<S.size();i++)
    {
       
        int index=S[i]-'a';
        alpha[index]=1;
    
    }

    for(int i=0;i<26;i++)
    {
        if(alpha[i]==0)
        {
            cout << "This is not a Pangram:" << endl;
            return 0;
        }
    }
    cout<<"This is Panagram:"<<endl;;
    return 0;
}


