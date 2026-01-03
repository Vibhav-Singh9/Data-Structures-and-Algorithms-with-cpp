#include<iostream>
using namespace std;
 int main(){
int last=0,prev=1,curr=1,n,i ; 

cout<<"Enter Your Number";
cin>>n;

if (n==1)
{
cout<<last;
return 0;
}
cout<<last<<endl<<prev<<endl;
for(i=3;i<=n;i++)
{
    
curr=last+prev;
last=prev;
prev=curr;
cout<<curr<<endl;
}

}
