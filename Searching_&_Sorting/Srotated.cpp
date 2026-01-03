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
int start=0,end=n-1,ans=-1,mid;

  int target;
  cout<<"Enter your Target:";
  cin>>target;

         while(start<=end)
         {
            mid=start+(end-start)/2;
            if(arr[mid]==target)
           { ans = mid;
            break;}

            else if(arr[mid]>=arr[0])
            {if(arr[start]<=target&&arr[mid]>=target)
            end=mid-1;
            else
            start=mid+1;
            }

            else{
                if(arr[mid]<=target&&arr[end]>=target)
                start=mid+1;
                else
                end=mid-1;
            }
         }
         cout<<"Taregt Found at index:"<<ans;
    }

    