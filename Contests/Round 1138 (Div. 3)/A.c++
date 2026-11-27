// Picnic for Two

#include<bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    int l , a , b;
    while(t--) {
        cin >> l >> a >> b;

        long long g1 = __gcd(a,l);
        long long g2 = __gcd(b,l);

        long long lcm = g1/ __gcd(g1,g2) * g2;
        cout << (l/lcm) << endl;
    }
    return 0;
}