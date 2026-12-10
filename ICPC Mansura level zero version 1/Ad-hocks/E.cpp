// Array (Hard Version)

#include <bits/stdc++.h>
using namespace std;

int main() {

    // لزيادة سرعة القراءة والكتابة
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<long long> arr(n);
    vector<long long> prefix_sum(n , 0);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (i == 0) {
            prefix_sum[i] = arr[i];
        } else {
            prefix_sum[i] = prefix_sum[i - 1] + arr[i];
        }
    }

    int q;
    cin >> q;

    int l, r;
    while (q--) {
        cin >> l >> r;
        l--;
        r--;
        if (l == 0) {
            cout << prefix_sum[r] << endl;
        } else {
            cout << prefix_sum[r] - prefix_sum[l - 1] << endl;
        }
    }

    return 0;
}