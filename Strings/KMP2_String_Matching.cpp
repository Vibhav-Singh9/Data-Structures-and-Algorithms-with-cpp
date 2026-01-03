#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void lpsfind(vector<int>&lps , string s)
{
    int pre=0,suf=1;

    while(suf < s.size())
    {
        if(s[pre] == s[suf])
        {
            lps[suf] = pre+1;
            pre++,suf++;
        }

        else
        {
            if(lps[pre] == 0)
            {
            lps[suf] = 0;
            suf++;
            }

            else
            {
                pre = lps[pre-1];
            }
        }
    }
}

    int main(){

        string haystack;
        cout<<"Enter your Haystck string:";
        cin>>haystack;

        string needle;
        cout<<"Enter your Needle string:";
        cin>>needle;

        vector<int> lps(needle.size(),0);
        lpsfind(lps, needle);

        int first=0, second=0;
        while(first < haystack.size() && second < needle.size())
        {
            if(haystack[first] == needle[second])
            {
            first++ , second++;
            }

            else
            {
                if(second == 0)
                first++;

                else
                second = lps[second-1];
            }
        }

        if(second == needle.size())
          {cout<<"Matching String found:"<< first-second; 
          }    
        else{
          cout<<"No String is matching:"<<endl;
    }
        
        return 0;
    }

