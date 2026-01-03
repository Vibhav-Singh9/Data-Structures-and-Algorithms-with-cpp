 #include<iostream>
 #include<vector>
 #include<algorithm>
 using namespace std;

 int main()
 {
    string S;
    cout<<"Enter your string:";
    cin>>S;

    string rev  = S; //Reverse main string
    reverse(rev.begin(),rev.end());
    int size = S.size();
    S += '$'; //Seprator
    S += rev;

    int n = S.size(); //Size after adding reverse string

    vector<int>lps(n,0);
    int pre=0, suf=1;
    while(suf<S.size())
    {
        if(S[pre]==S[suf])
        {
            lps[suf] = pre+1;
            pre++, suf++;
        }

        else
        {
            if(pre==0)
            {
            suf++;
            }

            else
            {
                pre = lps[pre-1];
            }
        }
    }
    cout<<size-lps[n-1];

 }