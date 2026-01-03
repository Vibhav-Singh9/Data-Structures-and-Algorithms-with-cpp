#include<iostream>
using namespace std;

int num(char c)
{
    if(c=='I')
    return 1;

    else if(c=='V')
    return 5;

    else if(c=='X')
    return 10;

    else if(c=='L')
    return 50;

    else if(c=='C')
    return 100;

    else if(c=='D')
    return 500;

    else 
    return 1000;
}


int main(){

    string S;
    cout<<"Enter Your String:";
    cin>>S;

    int sum=0, index=0;

    while(index<S.size()-1) //Accessing only to the second last value:
    {
        if(num(S[index]) < num(S[index+1]))
        sum -= num(S[index]);
        else
        sum+= num(S[index]);
        index++;
    }

    sum += num(S[S.size()-1]);

    cout<<"After Converting Roman to Integer:"<<sum;

}