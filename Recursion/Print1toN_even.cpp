// Print 1 to N (all even numbers)

// #include<iostream>
// using namespace std;

// void printeven(int num, int N)
// {
//     if(num==N)
//     {
//         cout<<num;
//         return;
//     }
//     cout<<num<<endl;
//     printeven(num+2,N);
// }

// int main()
// {
//     int N;
//     cout<<"Enter you number:"<<" ";
//     cin>>N;
   
//     if(N%2==1)
//     N--;

//     printeven(2,N );
// }

//  Second Method
#include<iostream>
using namespace std;

void printeven(int N)
{

    if(N==0)
    {
        cout<<N<<" ";
        return;
    }
    printeven(N-2);
    cout<<N<<endl;
}

int main()
{
    int N;
    cout<<"Enter you number:"<<" ";
    cin>>N;
    if(N%2==1)
    N--;

    printeven(N);
}