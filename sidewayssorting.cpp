#include <bits/stdc++.h>
using namespace std;

int main()
{
    int r, c;
    while (cin >> r && cin >> c && (r != 0 && c != 0))
    {
        vector<string> a(r), b;
        for (string& s : a) cin >> s;

        for (int j = 0; j < c; ++j)
        {
            string s;
            for (int i = 0; i < r; ++i) s += a[i][j];
            b.push_back(s);
        }

        stable_sort(b.begin(), b.end(), [](string a, string b){
            for (char& ch : a) ch = tolower(ch);
            for (char& ch : b) ch = tolower(ch);
            return a < b;
        });

        for (int j = 0; j < c; ++j) for (int i = 0; i < r; ++i) a[i][j] = b[j][i];

        for(string& s : a) cout << s << "\n";
        cout << "\n";
    }
    
    return 0;
}