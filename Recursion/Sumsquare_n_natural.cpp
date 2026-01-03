// Sum of square of N Natural Number

#include <iostream>
using namespace std;

int sqsum(int n){
   if (n <= 1){
       return 1;
   }
   return n*n + sqsum(n-1); // For square number is always multiply by 2  (n*2)
//    return n*n*n + sqsum(n-1);  This is for sum of Cube of N numbers

}

int main (){
   int n; 
   cout<<"Enter you number:"<<" ";
   cin>>n;
   cout<<sqsum(n);
}

