// #include <iostream>
// using namespace std;

// int main() {

// int row, col,i,j;
// cout<<"Enter number of rows";
// cin>>row;
//   cout<<"Enter number of columns";
//  cin>>col;
//     for ( i = 1; i <= col; i++) {
//         cout << "* ";
//     }
//     cout << endl;

//     for (i = 1; i <= row - 2; i++) {
//         cout << "* ";            
//         for (j = 1; j <= col - 2; j++) {
//             cout << "  ";          
//         }
//         cout << "* ";               
//         cout << endl;
//     }

//     for (i = 1; i <= col; i++) {
//         cout << "* ";
//     }
//     cout << endl;

//     return 0;
// }
// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int n=5;
// //      int arr[5] = {5,4,1,2,3};


// //  for(int i=n-1;i>0;i--){
// //  for(int j=i-1;j<n-1;j++){
// //     if (arr[j]<arr[j+1])
// //     {
// //  swap(arr[j],arr[j+1]);
// //  }
// //  }
// // }
// // for(int i=0;i<5;i++)
// //   cout<<arr[i]<<endl;
// // }
   



#include<iostream>
using namespace std;

int main()
{
    int n = 12125;

    int last = n%10;
    while(n>9)
    {
        n = n/10;
    }
    int first = n;
    int sum = first+last;
    cout<<sum;
}

