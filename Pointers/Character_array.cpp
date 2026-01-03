#include<iostream>
using namespace std;

int main(){
    char arr[5] = "1234";
    char *ptr = arr;
    cout<<(void*)arr<<endl;// void* type cast the value and not tell which type of element is present
    cout<<static_cast<void*>(ptr)<<endl;//Also do with static cast

    char name = 'a';
    char *ptr1 = &name;
    cout<<(void*)&name<<endl;
     cout<<(void*)ptr1;
}