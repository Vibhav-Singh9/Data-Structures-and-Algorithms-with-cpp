// // How to print array using recursion

// #include<iostream>
// using namespace std;

// // void print(int arr[], int index, int n)
// // {
// //     if(index==n)
// //     return ;

// //     cout<<arr[index]<<" ";
// //     print(arr,index+1,n);
// // }
// // int main()
// // {
// //     int arr[]= {8,5,6,2,9};
// //     print(arr,0,5);
// // }


// //  Second method to print Array

// #include<iostream>
// using namespace std;

// void print(int arr[], int index)
// {
//     if(index==-1)
//     return ;

//     print(arr,index-1);
//     cout<<arr[index]<<" ";
//     // print(arr,index-1);
// }
// int main()
// {
//     int arr[]= {8,5,6,2,9};
//     print(arr,4);
// }




// Sum of all element using recursion

#include<iostream>
using namespace std;

int total(int arr[], int index, int n)
{
    if(index==n)
    return 0;

    // return total(arr,index+1,n,sum+arr[index]);
}
int main()
{
    int arr[] = {8,5,9,1,2,3};
    cout<<total(arr,0,6);
}



// // Minimum element from array using recursion

// #include<iostream>
// using namespace std;

// int minelement(int arr[], int index, int n)
// {
//     if (index==n-1)
//     return arr[index];

//     return min(arr[index],minelement(arr,index+1,n));
// }
// int main()
// {
//     int arr[] = {9,6,7,4,3,8};
//     cout<<minelement(arr,0,6);
// }