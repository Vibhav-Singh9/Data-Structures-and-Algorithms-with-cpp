#include<iostream>
#include<vector>
using namespace std;

int row[4] = {-1, 1, 0, 0};
int col[4] = {0, 0, -1, 1};
string dir = "UDLR";

bool valid(int i, int j, int n) 
{
    return i >= 0 && j >= 0 && i < n && j < n;
}

void Totalways(vector<vector<int> >& matrix, int i, int j, int n, string &path, vector<string>& ans, vector<vector<bool> >& visited) 
{

    if (i == n - 1 && j == n - 1)
    {
        ans.push_back(path);
        return;
    }
 
    visited[i][j] = 1;
    
    for (int k = 0; k < 4; k++) 
    {

            if(valid(i+row[k],j+col[k],n) && matrix[i+row[k]][j+col[k]] && !visited[i+row[k]][j+col[k]])
            {
                path.push_back(dir[k]);
                Totalways(matrix, i+row[k], j+col[k], n, path, ans, visited);
                path.pop_back(); // BackTracking
            }  
    }
    visited[i][j] = 0;
}

int main() 
{
    vector<vector<int>> matrix = 
    {
        {1, 0, 0, 0},
        {1, 0, 0, 1},
        {1, 1, 0, 0},
        {1, 1, 1, 1}
    };

        int n = matrix.size();
        vector<vector<bool>> visited(n, vector<bool>(n, 0));
        vector<string> ans;
        string path;
    
        if (matrix[0][0] == 0 || matrix[n - 1][n - 1] == 0)
        {
        cout<<"No Paths Found"<< endl;
        return 0;
        }
    
        Totalways(matrix, 0, 0, n, path, ans, visited);
        
        for (int i=0;i<ans.size();i++)
        {
        cout<<ans[i]<<endl;
        }

        if(ans.size() == 0)
        {
            cout<<"No path found"<<endl;
        }

    return 0;
}

// DDDRURDR                             
// DDDRURRD
// DDDRRURD
// DDDRRR
// DDRDRURD
// DDRDRR
// DDRRDR
// DDRRRD
// DRDDRURD
// DRDDRR
// DRDLDRRURD
// DRDLDRRR
// DRDRDR
// DRDRRD