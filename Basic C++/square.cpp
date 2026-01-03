#include<iostream>
using namespace std;

int main(){
    int n, i, sq;
    cout << "Enter the number";
    cin>>n;
    for(i=0; i<=n; i++){
        sq = i*i;
        
        if(sq>=n-1){
        cout<<i;
        return 0;
    }
    }
    }

// #include<iostream>
// using namespace std;

// int main(){
//     int n, i=1, sq;
//     cout << "Enter the number";
//     cin>>n;
//   while(i<n){
//         sq = i*i;
        
//         if(sq>=n-1){
//         cout<<i;
//         return 0;
//     }
//     i++;
//     }
//     }
