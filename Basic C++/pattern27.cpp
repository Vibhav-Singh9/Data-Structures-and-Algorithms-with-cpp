// *                 *
// * *             * *
// * * *         * * * 
// * * * *     * * * *
// * * * * * * * * * *
// * * * *     * * * *
// * * *         * * *
// * *             * * 
// *                 *

// #include <iostream>
// using namespace std;

// int main() {
//     int i,j,n; 
//     cout<<"Enter  your number";
//     cin>>n;
//     for(i=1;i<=n;i++)
//     {
//               for(j=1;j<=i;j++)
// cout<<"* ";
//         for(j=1;j<=2*n-2*i;j++)
// cout<<"  ";
//  for(j=1;j<=i;j++)
// cout<<"* ";
// cout<<endl;
//     }
//      for(i=n-1;i>=1;i--)
//     {
//         for(j=1;j<=i;j++)
// cout<<"* ";
//         for(j=1;j<=2*n-2*i;j++)
// cout<<"  ";
//  for(j=1;j<=i;j++)
// cout<<"* ";
// cout<<endl;
//     }
// }

#include <iostream>
using namespace std;

int main() {
    int i,j,n; 
    cout<<"Enter  your number";
    cin>>n;
    for(i=1;i<=n;i++)
    {
              for(j=1;j<=i;j++)
cout<<"* ";
        for(j=1;j<=2*n-2*i;j++)
cout<<"  ";
 for(j=1;j<=i;j++)
cout<<"* ";
cout<<endl;
    }
    // Second half of the pyramid
     for(i=1;i<=n-1;i++)
    {
        for(j=i;j<=n-1;j++)
cout<<"* ";
        for(j=1;j<=2*i;j++)
cout<<"  ";
 for(j=i;j<=n-1;j++)
cout<<"* ";
cout<<endl;
    }
}
