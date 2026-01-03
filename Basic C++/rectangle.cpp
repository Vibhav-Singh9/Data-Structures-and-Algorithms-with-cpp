#include<iostream>
using namespace std;

bool Rectangle(int a, int b, int c, int d)
{
   
     if (a == b && c == d ||a == c && d == b||a == d && c == b)
        return 1;
    else
        return 0;
}
int main()
{
    int a, b, c, d;
cout<<"Enter Rectangle Number"<<endl;
    cin >> a >> b >> c >> d;
    cout<<Rectangle(a, b, c, d)<<endl;
}
      
