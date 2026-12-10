// Triple

#include <bits/stdc++.h>
using namespace std;

int main() {

    // لزيادة سرعة القراءة والكتابة
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> freq(n + 1, 0);
        int ans = -1;

        for(int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if(++freq[x] == 3 && ans == -1)
                ans = x;
        }

        cout << ans << "\n";
    }


    return 0;
}