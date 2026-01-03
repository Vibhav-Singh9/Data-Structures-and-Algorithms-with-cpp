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
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<m;j++)
        {
            swap(matrix[i][j],matrix[j][i]);
        }
    }
    cout << "After Transposed Matrix:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}