// Finding Shapes in the Clouds

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        bool ok = (n % 2 == 0);
        if (ok) {
            bool hasAdj = false;
            for (int i = 0; i + 1 < n; i++)
                if (s[i] == s[i + 1]) { hasAdj = true; break; }
            ok = hasAdj;
        }
        cout << (ok ? "YES" : "NO") << "\n";
    }
    return 0;
} 