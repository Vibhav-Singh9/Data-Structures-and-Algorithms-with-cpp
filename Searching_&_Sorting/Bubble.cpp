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

//         for(int i=n;i>0;i--){
//         bool swapped=0;
//           for(int j=0;j<i-1;j++){
        
//             if(arr[j]>arr[j+1])
//             {
//                 swapped = 1;
//                 swap(arr[j],arr[j+1]);
//             }
//         }
//         if(swapped==0)
//         break;
// }
//  cout<<"Sorted Array in Ascending Order:";
//   for (int i=0; i<n; i++)
//         cout<<arr[i]<<" ";
// }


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
          for(int j=n-1;j>=i;j--)
        {        
            {
                if(arr[j]<arr[j-1])
                swap(arr[j],arr[j-1]);
            }
        }
       
    }
 cout<<"Sorted Array in Ascending Order:";
  for (int i=0; i<n; i++)
        cout<<arr[i]<<" ";
}
