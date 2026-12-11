// Keys and Lockers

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

        bool isfound = false;
        vector<int> keys(n, 0);
        for (int i = 0; i < n; i++) {
            cin >> keys[i];
        }

        int index = 0;
        sort(keys.begin(), keys.end());
        for(index ; index < n; index++) {
            if(keys[index] % 3 != 2) {
                isfound = true;
                break;
            }
        }
        if(isfound) {
            cout << keys[index] << "\n";
        }else {
            cout << -1 << "\n";
        }
    }

    return 0;
}