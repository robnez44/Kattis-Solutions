#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    bool first = true;

    while (getline(cin, s))
    {
        vector<string> vs = {s};

        while (getline(cin, s) && !s.empty())
            vs.push_back(s);

        for (string& s : vs) reverse(s.begin(), s.end());

        sort(vs.begin(), vs.end());

        for (string& s : vs) reverse(s.begin(), s.end());

        int max_size = vs[0].size();
        for (string& s : vs) max_size = max(max_size, (int)s.size());

        if (!first) cout << "\n"; first = false;
        for (string& s : vs) cout << string(max_size - s.size(), ' ') << s << "\n";
    }

    return 0;
}