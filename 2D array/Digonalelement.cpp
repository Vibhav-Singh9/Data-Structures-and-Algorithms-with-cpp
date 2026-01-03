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
    int first=0,second=0,i=0;
    while (i<n)
    {
        first+=matrix[i][i];
        i++;
    }
    i=0;
    int j=m-1;
    while(j>=0)
    {
        second+=matrix[i][j];
        i++,j--;
    }
    cout <<first<< " "<<second;
    return 0;
}
