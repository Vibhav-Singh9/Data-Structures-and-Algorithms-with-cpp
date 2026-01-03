#include<iostream>
using namespace std;

int Armstrong(int num, int digit)
{ 
    int n = num,ans =0,rem;
    while(n)
    {
        rem = n%10;
        n/=10;
        int Pow = 1;
    for(int i = 1; i <= digit; i++) {
            Pow *=rem;
}

        ans= ans + Pow;
    }
    
    if (ans==num){
    return 1;
    }
    else{
    return 0;
    }
}

int countdigit(int n)
{
    int count = 0;
    while(n)
    {
          count++;
        n /= 10;
      
    }
    return count;
}

int main() {
    int num;
    cout<<"Enter a number: ";
    cin>>num;
int digit = countdigit(num);

if(Armstrong(num,digit)){
   cout<<"Armstrong Number"<<endl;
}
else
{
    cout<<"Not Armstrong Number"<<endl;
}
return 0;
}
