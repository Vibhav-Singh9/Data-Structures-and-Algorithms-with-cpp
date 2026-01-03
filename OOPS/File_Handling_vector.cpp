// Print the vector and sort them:

#include<iostream>
#include<vector>
#include<algorithm>
#include<fstream>
using namespace std;

int main()
{
    vector<int>arr(5); 
    cout<<"Enter the input number: ";
    for(int i=0;i<5;i++)
    cin>>arr[i];

    // File opening:
    
    ofstream fout;
    fout.open("Zero.txt");

    fout<<"Original Data\n";
    for(int i=0;i<5;i++)
    {
        fout<<arr[i]<<" ";
    }
   
    fout<<"\n Sorted Data\n";

    sort(arr.begin(),arr.end());
    for(int i=0;i<5;i++)
    {
        fout<<arr[i]<<" ";
    };
     
}
