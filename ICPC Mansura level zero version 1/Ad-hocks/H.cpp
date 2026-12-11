// Restaurant Customers

#include <bits/stdc++.h>
using namespace std;

int main() {

    // لزيادة سرعة القراءة والكتابة
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> arr(100005,  0);
    vector<pair<int,int>> times(n, {0, 0});
    for(int i = 0; i < n; i++) {
        cin >> times[i].first >> times[i].second;
        
        arr[times[i].first]++;
        arr[times[i].second + 1]--;
    }

    vector<int> prefix(100005, 0);
    prefix[0] = arr[0];
    for(int i = 1; i < 100005; i++) {
        prefix[i] = prefix[i - 1] + arr[i];
    }

    int ans = *max_element(prefix.begin(), prefix.end());

    cout << ans << "\n";

    return 0;
}