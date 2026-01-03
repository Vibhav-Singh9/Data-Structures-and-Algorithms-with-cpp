#include <iostream>
using namespace std;

int main() {
    int n, m;

        cout << "Enter the Size: ";
    cin >> n >> m;
    int matrix[n][m];

        cout << "Enter the elements of the matrix:";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }
    int X;
    cout<<"Enter the Target:";
    cin>>X;
     
     for(int i=0;i<n;i++)
     {
        for(int j=0;j<m;j++)
        {
            if(matrix[i][j]==X)
            {cout<<"Yes";
             return 0;
            }
        }
     }
     cout<<"No";
}