// Is It Frequency

#include <bits/stdc++.h>
using namespace std;

int main() {

    // لزيادة سرعة القراءة والكتابة
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n , m;
    cin >> n >> m;

    int arr[n];
    for (int i = 0; i < n; i++)  cin >> arr[i];

    int freq[m + 1] = {0};
    for(int i = 0 ; i < n ; i++) {
        freq[arr[i]]++;
    }

    for(int i = 1; i <= m; i++) {
        cout << freq[i] << "\n";
    }

    return 0;
}