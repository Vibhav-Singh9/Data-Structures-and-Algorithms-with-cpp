#include<iostream>
using namespace std;

void print(int num, int N)
{

    //  Base case

    if(num==N)
    {
        cout<<num<<endl;
        return;
    }
    cout<<num<<endl;
    print(num+1,N);
}

int main()
{
    int N;
    cout<<"Enter you number:"<<" ";
    cin>>N;

    print(1,N);
}


// Print number 1 to N  with passing only one arguments

#include<iostream>
using namespace std;

void print(int N)
{
if(N==1)
{
    cout<<1<<endl;
    return;
}

print(N-1);
cout<<N<<endl;
}


int main()
{
    int N;
    cout<<"Enter you number:"<<" ";
    cin>>N;

    print(N);
}
