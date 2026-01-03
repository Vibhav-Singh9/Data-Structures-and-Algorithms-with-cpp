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

          int mid,end=n-1,start=0,ans=n;
int k;
cout<<"Enter Your Target: ";
cin>>k;
 
        while(start<=end){
            mid=end-(end-start)/2;

            if(arr[mid]-mid-1>=k)
            {ans=mid;
            end=mid-1;
            }
            else
            {start=mid+1;}
        }
        cout<<"Kth Missing Number is:" <<ans+k;  
    }
