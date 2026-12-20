#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string n, m;
    cin >> n >> m;

    int k = m.size() - 1;
    int pos = n.size() - k;

    if(k == 0)
    {
        cout << n << "\n";
        return 0;
    }

    if (n.size() >= m.size())
    {
        n.insert(pos, ".");
        while (n.back() == '0') n.pop_back();
        if (n.back() == '.') n.pop_back();
        cout << n << "\n";
    }
    else
    {
        int zeros = k - n.size();
        string result = "0." + string(zeros, '0') + n;
        while (result.back() == '0') result.pop_back();
        if (result.back() == '.') result.pop_back();
        cout << result << "\n";
    }

    return 0;
}