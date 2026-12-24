#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    while (cin >> n && n != 0)
    {
        vector<string> names(n);
        for (string& s : names) cin >> s;

        stable_sort(names.begin(), names.end(), [](const string& a, const string& b){
            return make_pair(a[0], a[1]) < make_pair(b[0], b[1]);
        });

        for (string& s : names) cout << s << "\n";
        cout << "\n";
    }



    return 0;
}