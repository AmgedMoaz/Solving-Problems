// Count

#include <bits/stdc++.h>
using namespace std;

int main() {

    // لزيادة سرعة القراءة والكتابة
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n , q;
    cin >> n >> q;

    int arr[n];
    for(int i = 0 ; i < n ; i++)    cin >> arr[i];

    int l,r,x;
    
    while(q--) {
        cin >> l >> r >> x;
        cout << count(arr+ l-1,arr+ r,x) << "\n";      // حل مختصر ب built in function count
    }

    return 0;
}