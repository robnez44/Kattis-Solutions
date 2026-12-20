#include <bits/stdc++.h>
using namespace std;

int main()
{
    int h, w, n, m;
    cin >> h >> w >> n >> m;

    vector<vector<int>> image(h, vector<int>(w)), kernel(n, vector<int>(m));

    for (auto& row : image) for (int& x : row) cin >> x;
    for (auto& row : kernel) for (int& x : row) cin >> x;

    for (int i = 0; i + n <= h; ++i)
        for(int j = 0; j + m <= w; ++j)
            {
                int sum = 0;
                for (int x = 0; x < n; ++x)
                    for (int y = 0; y < m; ++y)
                        sum += image[i + x][j + y] * kernel[n - 1 - x][m - 1 - y];  
                cout << sum << (j + m < w ? " " : "\n");
            }

    return 0;
}