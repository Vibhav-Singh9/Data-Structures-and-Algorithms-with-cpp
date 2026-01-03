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

    int target;
    cout<<"Enter Your Target:";
    cin>>target;

    int start=0,end=n*m-1;
    while(start<=end)
    {
        int mid=(start+end)/2;
        int row_index=mid/m;
        int col_index=mid%m;
        if(matrix[row_index][col_index]==target)
        {
        cout<<"Target Found:";
        return 0;   
        }
        else if(matrix[row_index][col_index]<target)
        {start=mid+1;}
        else
        {end=mid-1;}
    }
    cout<<"Target not found:";
    return 0;
}