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

    for(int i=0; i<n; i++){
    int index=i;
    for(int j=i+1;j<n;j++){   //{4,6,3,2,8}
    if(arr[j]<arr[index])
    index=j;
    }
        swap(arr[i],arr[index]);
    }
    cout<<"Sorted Array in Ascending Order:";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
        }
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

//     for(int i=n-1; i>=0; i--){
//         int index=i;
//     for(int j=i-1;j>=0;j--){
//     if(arr[j]>arr[index])
//         index=j;
//     }
//         swap(arr[i],arr[index]);
//     }
//         cout<<"Sorted Array in Ascending Order:";
//     for(int i=0; i<n; i++){
//         cout<<arr[i]<<" ";
//         }

// }
