// Stupid Sensors

#include <bits/stdc++.h>
using namespace std;

int main() {

    // لزيادة سرعة القراءة والكتابة
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n , k , q;
    cin >> n >> k >> q;

    vector<int> arr(200005, 0);
    vector<pair<int,int>> sensors(n, {0,0});
    for(int i = 0; i < n; i++) {
        cin >> sensors[i].first >> sensors[i].second;

        arr[sensors[i].first]++;
        arr[sensors[i].second + 1]--;
    }

    vector<int> prefix(200005, 0);
    prefix[0] = arr[0];
    for(int i = 1 ; i <= 200005 ; i++) {
        prefix[i] = prefix[i - 1] + arr[i];
    }

    vector<int> validSensors(200005 , 0);
    for(int i = 0; i <= 200005; i++) {
        if(prefix[i] >= k) {
            validSensors[i] = 1;
        }else {
            validSensors[i] = 0;
        }
    }

    vector<int> prefixValid(200005, 0);
    prefixValid[0] = validSensors[0];
    for(int i = 1 ; i <= 200005 ; i++) {
        prefixValid[i] = prefixValid[i - 1] + validSensors[i];
    }

    int x , y;
    while(q--) {
        cin >> x >> y;

        cout << prefixValid[y] - prefixValid[x - 1] << "\n";
    }

    return 0;
}