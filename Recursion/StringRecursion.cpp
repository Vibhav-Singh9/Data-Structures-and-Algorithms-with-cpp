// Count Vowels in given string

#include<iostream>
using namespace std;

int count(string str, int index)
{
    if(index==-1)
    return 0;

    if(str[index]=='a'||str[index]=='e'||str[index]=='i'||str[index]=='o'||str[index]=='u')
    return 1+count(str,index-1);

    else
    return count(str,index-1);
}

int main()
{
    string str = "vibhavioue";
    cout<<count(str,9)<<endl;
}


// Reverse a given String

#include<iostream>
using namespace std;

void reverse(string &str, int start, int end)
{
    if(start>=end)
    return;

    char c = str[start];
    str[start] = str[end];
    str[end] = c;
    reverse(str,start+1,end-1);
}

int main()
{
    string str = "vibhav";
    reverse(str,0,5);
    cout<<str<<endl;
}



// Convert string into Lowercase to uppercase


#include<iostream>
using namespace std;

int lowertoupper(string &str, int index)
{
    if(index==-1)
    return 0;

    str[index]= 'A'+str[index]-'a';
    lowertoupper(str, index-1);
}

int main()
{
    string str = "vibhavioue";
    lowertoupper(str,9);
    cout<<str<<endl;
}

