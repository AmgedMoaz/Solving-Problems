// Banana Boxes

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

        vector<long long> arr1(n+1);
        arr1[0] = 0;
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;

            arr1[x] = i;
            
        }
        
        int curr = 1;
        long long dist = 0;
        for (int i = n; i >= 1; i--) {
            dist += abs(arr1[i] - curr);
            curr = arr1[i];
        }
        cout << dist << "\n";
    }

    return 0;
}