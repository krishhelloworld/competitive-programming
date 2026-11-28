#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'

void solve_case() {
    ll n, m;
    cin >> n >> m;
    vector<ll> arr(n), err(n);
    for (ll&k : arr)
        cin >> k;
    for (ll&k : err)
        cin >> k;
    ll best = arr[0];
    ll cur = 0;
    ll count = 0;
    for (ll i = 1; i < n; i++) {
        if (err[i] == 0) {
            if (count <= m) {
                count += 1;
                cur += arr[i];
            } else {
                best = max(curr, best);
                cur = 0;
                count = 0;
            }
        } else {
            best += arr[i];
            if (count)count++;
        }
    }
    cout << best << endl;
}


int  main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve_case();
    }
}
