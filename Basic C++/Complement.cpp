#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    while (n==0)
    return 1;
    int  ans=0,rem,place=1;
    while(n){
        rem = n%2;
        rem=rem^1;
        n/=2;
        ans = rem*place+ans;
        // place*=2;
        place*=10;
    }
    cout<<ans<<endl;
    }

