// Max 2D Box

#include <bits/stdc++.h>
using namespace std;

int main() {

     // لزيادة سرعة القراءة والكتابة
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n , m;
    cin >> n >> m;

    int x , y;
    cin >> x >> y;

    vector<vector<long long>> a(n + 1, vector<long long>(m + 1, 0));
    vector<vector<long long>> pre(n + 1, vector<long long>(m + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
            pre[i][j] = a[i][j] + pre[i-1][j] + pre[i][j-1] - pre[i-1][j-1];
        }
    }

    long long ans = LLONG_MIN;
    for (int i = x; i <= n; i++) {
        for (int j = y; j <= m; j++) {
            long long sum = pre[i][j] - pre[i-x][j] - pre[i][j-y] + pre[i-x][j-y];
            ans = max(ans, sum);
        }
    }
    cout << ans << "\n";
    return 0;
}