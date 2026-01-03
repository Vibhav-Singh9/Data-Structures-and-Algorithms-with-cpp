#include<iostream>
#include<stack>
using namespace std;

int main()
{
    stack<int>S;
    S.push(5);
    S.push(51);
    S.push(511);
    S.pop();
    cout<<S.size()<<endl;
    cout<<S.top()<<endl;
    cout<<S.empty()<<endl;
}
