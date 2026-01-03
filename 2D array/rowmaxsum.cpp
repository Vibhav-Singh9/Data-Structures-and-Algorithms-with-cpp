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
     int sum=-1,index=-1;
     for(int i=0;i<n;i++)
     {
        int total=0;
        for(int j=0;j<m;j++)
        {
            total+=matrix[i][j];
            if(sum<total)
            {
                sum=total;
                index=i;
            }
        }
     }
     cout<<"Max sum on index:"<<index;
}