#include <bits/stdc++.h>
using namespace std;

void rotate90CounterClockwise(vector<vector<int>> &mat)
{
    int n = (int)mat.size();
    for (int i = 0; i < n / 2; i++)
        for (int j = i; j < n - i - 1; j++)
        {
            int tmp = mat[i][j];
            mat[i][j] = mat[j][n - 1 - i];
            mat[j][n - 1 - i] = mat[n - 1 - i][n - 1 - j];
            mat[n - 1 - i][n - 1 - j] = mat[n - 1 - j][i];
            mat[n - 1 - j][i] = tmp;
        }
}

int main()
{
    vector<vector<int>> grid(4, vector<int>(4));
    int side;

    for(auto& row : grid) for (int& x : row) cin >> x;
    cin >> side;

    int k = side; while (k--) rotate90CounterClockwise(grid);     

    for (int i = 0; i < 4; ++i)
    {
        int value = grid[i][0];
        int col = 0;
        int counter = (grid[i][0] == 0);
        for (int j = 1; j < 4; ++j)
        {
            if (grid[i][j] == 0) 
            {
                counter++;
            }
            else if (value != grid[i][j] && grid[i][j] != 0)
            {
                value = grid[i][j];
                col = j - counter;
                swap(grid[i][j], grid[i][col]);
            } 
            else if (value == grid[i][j])
            {
                grid[i][col] += value;
                grid[i][j] = 0;
                value = 0;
                // value = grid[i][j+1];
                counter++;
            }
        }
    }

    k = (4 - side) % 4; while (k--) rotate90CounterClockwise(grid);

    for(auto& row : grid)
    {
        for (int& x : row) cout << x << " ";
        cout << "\n";
    }

    return 0;
}