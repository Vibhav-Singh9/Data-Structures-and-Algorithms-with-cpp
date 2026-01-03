#include<iostream>
using namespace std;

int main(){
    int num,rem,ans=0,main_num;

  cout<<"Enter Number: ";
  cin>>num;
main_num=num;

  while(num!=0){
    rem=num%10;
     num=num/10;
    ans=ans*10+rem;
  }
  if(main_num==ans){
  cout<<"Palindrome Number";
}
  else{
  cout<<"Not Palindrome Number";
  }
  return 0;
}
