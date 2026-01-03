#include<iostream>
#include<vector>
using namespace std;

void Toh(int n, int source, int helper, int destination)
{

    if(n==1)
    {
        cout<<"move_disk "<<n<<" "<<"from "<<source<<" "<<"to "<<destination<<endl;;
        return;
    }
    
    Toh(n-1, source, destination, helper);
    cout<<"move_disk "<<n<<" "<<"from "<<source<<" "<<"to "<<destination<<endl;
    Toh(n-1, helper, source, destination);

}
int main()
{
    int n = 3;
    Toh(n, 1, 2, 3);
    return 0;
}