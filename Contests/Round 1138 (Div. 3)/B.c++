// Grapefruit Juice

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n, k, p;
        cin >> n >> k >> p;
        vector<long long> a(n);
        for (auto &x : a) cin >> x;
        sort(a.begin(), a.end());

        // suffix[i] = sum of a[i..n-1]
        vector<long long> suffix(n + 1, 0);
        for (int i = n - 1; i >= 0; i--) suffix[i] = suffix[i + 1] + a[i];

        long long best = 0;
        for (long long m = 0; m * k <= n; m++) {
            best = max(best, m * p + suffix[m * k]);
        }
        cout << best << "\n";
    }
    return 0;
}