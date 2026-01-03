#include<iostream>
using namespace std;

int main(){
    int arr[100];
    int n;
        cout<<"Enter the size of Array:";
        cin>>n;
        cout<<"Enter Element of Array:";
    for (int i=0; i<n; i++)
        cin>>arr[i];

         for(int i=1;i<n;i++)
        {
            for(int j=i;j>0;j--)
            {
                if(arr[j]<arr[j-1])
                swap(arr[j],arr[j-1]);  
            }
        }
         cout<<"Sorted Array in Ascending Order:";
    for (int i=0; i<n; i++)
        cout<<arr[i]<<" ";;
}

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[100];
//     int n;
//         cout<<"Enter the size of Array:";
//         cin>>n;
//         cout<<"Enter Element of Array:";
//     for (int i=0; i<n; i++)
//         cin>>arr[i];

//          for(int i=n-1;i>0;i--)
//         {
//             for(int j=i-1;j<n-1;j++)
//             {
//                 if(arr[j]>arr[j+1])
//                 swap(arr[j],arr[j+1]);  
//             }
//         }
//          cout<<"Sorted Array in Ascending Order:";
//     for (int i=0; i<n; i++)
//         cout<<arr[i]<<" ";;
// }