/*#include<iostream>
using namespace std;

int main(){
    int i,n;
    cout << "Enter the number ";
    cin >> n;
    for(i=n; i>=0; i--){
        cout << i << " ";

    }}*/

//factorial
// #include<iostream>
// using namespace std;

// int main(){
//     int i,n,fact=1;
//     cout<<"Enter your number";
//     cin>>n;

//     for(i=1;i<=n;i++){
//         fact*=i;
//     }
//     cout<<"Factorial is "<<fact;
    
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int i,n;
//     cout << "Enter the number ";
//     cin >> n;
//     for(i=n ; i<=10*n ; i=i+n){
//         cout << i << " ";
//     }
// }

// #include<iostream>
// using namespace std;

// int main(){
// int num;
// cout<< "Enter your number:";
// cin>>num;

// for(int i=1;i<=num;i++){
//     cout<<i*i<<endl;
// }
// };

// #include<iostream>
// using namespace std;

// int main(){note
//     int i,n,num=1,pow;
//     cout << "Enter the number: ";
//     cin>>n;
//     cout<<"Enter the power:";
//     cin>>pow;
    
//     for(i=1;i<=pow;i++){
//         num=num*n;
//     }
//     cout<<num;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int n,i;
//     cout << "Enter the number ";
//     cin >> n;
//     if(n<2)
//     {
//         cout << "Not a prime number";
//         return 0;
//     }
//     for(i=2;i<n;i++)
//     {
//     if (n%i==0)
//         {
//             cout << "Not a prime number";
//         }
//         break;
//     }
//             cout << "Prime number";
//             return 0;
//         }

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

for(i=3;i<=n;i++)
{
    
curr=last+prev;
last=prev;
prev=curr;
cout<<curr<<endl;
}
 }


// #include<iostream>

// using namespace std;

// int main(){
// int row , col,n,i,j;
// cout<<"Enter number of rows";
// cin>>row;

// cout<<"Enter number of columns";
// cin>>col;

// for (i=1;i<=row;i++)
// {
//     for (j=1;j<=col;j++)
//     {
//         cout<<"*"<<" ";

//     }
//     cout<<endl;
// }
// }

// #include<iostream>

// using namespace std;

// int main(){
// int row , col,n,i,j;
// cout<<"Enter number of rows";
// cin>>row;

// cout<<"Enter number of columns";
// cin>>col;

// for (i=1;i<=row;i++)
// {
//     for (j=1;j<=col;j++)
//     {
//         cout<<"10"<<" ";

//     }
//     cout<<endl;
// }
// }

// #include<iostream>

// using namespace std;

// int main(){
// int row , col,n,i,j;
// cout<<"Enter number of rows";
// cin>>row;

// cout<<"Enter number of columns";
// cin>>col;

// for (i=1;i<=row;i++)
// {
//     for (j=1;j<=col;j++)
//     {
//         cout<<i<<" ";

//     }
//     cout<<endl;
// }
// }

// #include<iostream>

// using namespace std;

// int main(){
// int row , col,n,i,j;
// cout<<"Enter number of rows";
// cin>>row;

// cout<<"Enter number of columns";
// cin>>col;

// for (i=1;i<=row;i++)
// {
//     for (j=1;j<=col;j++)
//     {
//         cout<<j<<" ";

//     }
//     cout<<endl;
// }
// }

// #include<iostream>

// using namespace std;

// // int main(){
// int row , col,n,i,j;
// cout<<"Enter number of rows";
// cin>>row;

// cout<<"Enter number of columns";
// cin>>col;

// for (i=1;i<=row;i++)
// {
//     for (j=col;j>=1;j--)
//     {
//         cout<<j<<" ";

//     }
//     cout<<endl;
// }
// }

// #include<iostream>

// using namespace std;

// int main(){
// int row , col,n,i,j;
// cout<<"Enter number of rows";
// cin>>row;

// cout<<"Enter number of columns";
// cin>>col;

// for (i=1;i<=row;i++)
// {
//     for (j=1;j<=col;j++)
//     {
//         cout<<i*i<<" ";

//     }
//     cout<<endl;
// }
// }

// #include<iostream>
// using namespace std;
// int main(){
// int row , col,i,j;
// char name;
// cout<<"Enter number of rows";
// cin>>row;

// cout<<"Enter number of columns";
// cin>>col;

// for (i=1;i<=row;i++)
// {  
//     for (j=1;j<=col;j++)
//     {
//         name ='a'+j;
//         cout<<name<<" ";
//     }
//     cout<<endl;
// }
// }

// #include<iostream>
// using namespace std;
// int main(){
//  int row , col , i,j,count=1,n;

//  cout<<"Enter the number of elements: ";
//  cin>>n;
//  n=count;
// cout<<"Enter number of columns";
// cin>>col;
// cout<<"Enter number of rows";
// cin>>row;

// for(i=1;i<=row;i++)
// { 
// for(j=1;j<=col;j++)
// {
// cout<<count<<" ";
// count++;
// }
// cout<<endl;
// }
// }

// #include<iostream>
// using namespace std;
// int main(){
//  int row , col, i,j;

// cout<<"Enter number of rows";
// cin>>row;
//  cout<<"Enter number of columns";
// cin>>col;
// for(i=row;i>=1;i--)
// { 
// for(j=col;j>=i;j--)
// {
// cout<<j<<" ";
// }
// cout<<endl;
// }
// }

// #include<iostream>
// using namespace std;
// int main(){
//  int row , count=1, i,j;

// cout<<"Enter number of rows";
// cin>>row;

// for(i=1;i<=row;i++)
// { 
// for(j=1;j<=i;j++)
// {
// cout<<count<<" ";
// count++;
// }
// cout<<endl;
// }
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int count ,i,j; 
// // cout<<"Enter number of rows";
// //  cin>>row;

//     cout<<"Enter  your number";
//     cin>>count;

//     for (int i = 1; i<=count; i++) {
       
//         for ( j = 1; j <=i; j++) {
//             cout << count << " ";
//             count--;
//         }
//         cout << endl;  
//     }

    
// }
 