#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    string num1;
    cout<<"Enter your first number:";
    getline(cin,num1);

    string num2;
     cout<<"Enter your second number:";
    getline(cin,num2);

    int index1=num1.size()-1, index2=num2.size()-1;
    
    string ans;
    int carry=0,sum;
    while(index2>=0)
    {
        sum = (num1[index1]-'0') + (num2[index2]-'0') + carry;
        carry = sum/10;
        char c ='0'+sum%10;
        ans +=c;
        index2--,index1--;
    }

     while(index1>=0)
    {
        sum = (num1[index1]-'0') + carry;
        carry = sum/10;
        char c='0'+sum%10;
        ans +=c;
        index1--;
    }

    if(carry)
    {
    ans +='1';}

    reverse(ans.begin(),ans.end());

    cout<<"After adding a String:"<<ans;

}