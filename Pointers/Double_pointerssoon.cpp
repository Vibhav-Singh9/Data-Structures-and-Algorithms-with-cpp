#include<iostream>
using namespace std;

void fun(int **p1)
{
    // *p = *p+10;
    // p1++;
    *p1 = *p1+1;
}
int main()
{
    int n = 10;
    int *p = &n;//Single pointer
    int **p2 = &p; // Double pointer
    // int ***p3 = &p2; //Triple pointer

    cout<<p<<endl;
    fun(p2);
    // cout<<n<<" ";
    cout<<p<<endl;










    // cout<<p<<endl;
    // cout<<p2<<endl;
    // cout<<&p2<<endl;
    // cout<<p3<<endl;//It contiain N-1 wale ka addres toh ye p2 ke address ka same hoga

    //Value modify karna ho , jo n mai rakhi hai

    // ***p3 =  ***p3+10;//Change value with any pointer single,double,triple and multiple...
    // cout<<n<<endl;
}