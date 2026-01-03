#include<iostream>
using namespace std;

int main(){
    int N;
    cout<<"Enter the number:";
    cin>>N;

int count = 0;
    while (N>=5)
    {
        count+= N/5;
        N/=5;
    }
     cout<<count<<endl;

}