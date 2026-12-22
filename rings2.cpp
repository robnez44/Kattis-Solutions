    #include <bits/stdc++.h>
    using namespace std;

    const int INF = INT_MAX;

    int main()
    {
        int n, m; cin >> n >> m;

        vector<vector<int>> grid(n, vector<int>(m, 0));

        char x;
        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                cin >> x;
                if (x == 'T') grid[i][j] = INF;
            }
        }
        
        auto at = [&](int i, int j) {
            if (i < 0 || j < 0 || i >= n || j >= m) return 0;
            return grid[i][j];
        };

        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                if (grid[i][j] == 0) continue;
                grid[i][j] = min(at(i - 1, j), at(i, j - 1)) + 1;
            }
        }
        
        for (int i = n - 1; i >= 0; --i)
        {
            for (int j = m - 1; j >= 0; --j)
            {
                if (grid[i][j] == 0) continue;
                grid[i][j] = min(grid[i][j], min(at(i + 1, j), at(i, j + 1)) + 1);
            }
        }
        
        int mx = 0;
        for (auto& row : grid) for (int v : row) mx = max(mx, v);
        int w = (mx < 10 ? 2 : 3);

        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < m; ++j)
            {
                string s = (grid[i][j] == 0 ? "" : to_string(grid[i][j]));
                cout << string(w - s.size(), '.') << s;
            }
            cout << "\n";
        }
        

        return 0;
    }