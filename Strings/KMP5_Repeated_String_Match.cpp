#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void lpsfind(vector<int>& lps, string s)
{
    int pre = 0, suf = 1;

    while(suf < s.size())
    {
        if(s[pre] == s[suf])
        {
            lps[suf] = pre + 1;
            pre++, suf++;
        }
        else
        {
            if(pre == 0)
            {
                lps[suf] = 0;
                suf++;
            }
            else
            {
                pre = lps[pre - 1];
            }
        }
    }
}

int KMP_MATCH(string haystack, string needle)
{
    vector<int> lps(needle.size(), 0);
    lpsfind(lps, needle);

    int first = 0, second = 0;
    while(first < haystack.size() && second < needle.size())
    {
        if(haystack[first] == needle[second])
        {
            first++, second++;
        }
        else
        {
            if(second == 0)
                first++;
            else
                second = lps[second - 1];
        }

        if(second == needle.size())
            return 1;
    }
    return 0;
}

int main()
{
    string a;
    cout<<"Enter a string:";
    cin >> a;

    string b;
    cout<<"Enter b string:";
    cin >> b;

    if(a == b)
    {
        cout << "No repetition is required:";
        return 0;
    }

    int repeat = 1;
    string temp = a;  

    while(temp.size() < b.size())
    {
        temp += a;
        repeat++;
    }

    if(KMP_MATCH(temp, b) == 1)
    {
        cout <<"Number of repetition to match string:"<<repeat;
        return 0;
    }

    if(KMP_MATCH(temp + a, b) == 1)
    {
        cout <<"Number of repetition to match string:"<< repeat + 1;
        return 0;
    }
    else
    {
        cout << "No matching found:";
    }

    return 0;
}
