#include <iostream>
using namespace std;

int main() {
    int n, m;

        cout << "Enter the Size: ";
    cin >> n >> m;

    int matrix1[n][m],matrix2[n][m],ans[n][m];

        cout << "Enter the elements of the matrix1:";
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            cin >> matrix1[i][j];
        }
    }
    cout << "Enter the elements of the matrix2:";
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            cin >> matrix2[i][j];
        }
    }

      for(int i = 0; i < n; ++i) {
        for(int j = 0; j < m; ++j) {
            ans[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }

    cout << "Result Matrix after addition:" << endl;
    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < m; ++j) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
