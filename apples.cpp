#include <bits/stdc++.h>
using namespace std;

int main()
{
    int r, c;
    cin >> r >> c;

    vector<vector<char>> grid(r, vector<char>(c));

    for(auto& row : grid) for (char& x : row) cin >> x;

    for (int i = 0; i < c; ++i)
    {
        int empty = r-1;
        for (int j = r-1; j >= 0; --j)
        {
            if (grid[j][i] == '#')
            {
                empty = j-1;
            }
            else if (grid[j][i] == 'a')
            {
                swap(grid[j][i], grid[empty][i]);
                empty--;
            }
        }
    }

    for(auto& row : grid)
    {
        for (char& x : row) cout << x;
        cout << "\n";
    }

    return 0;
}