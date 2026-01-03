#include<iostream>
using namespace std;

int main(){
    int num,rem,ans=0;

  cout<<"Enter Number: ";
  cin>>num;

  while(num!=0){
    rem=num%10;
     num=num/10;
    ans=ans*10+rem;
  }
  cout<<"Reversed Number: "<<ans<<endl;
  return 0;
}
