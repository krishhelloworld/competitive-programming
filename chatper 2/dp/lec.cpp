#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'

void solve_case() {
    ll n, m;
    cin >> n >> m;
    int besti;
    vector<ll> arr(n), err(n);
    for (ll&k : arr)
        cin >> k;
    for (ll&k : err)
        cin >> k;
    ll best = 0;
    ll curr = 0;
    ll sum = 0;
    for (ll i = 0; i < n; i++) {
        if (err[i] == 0) {
            curr = arr[i];
            for (ll e = 1; e < m; e++) {
                if (i + e < n) {
                    curr = err[i + e] == 0 ? curr + arr[i + e] : curr;
                } else {
                    break;
                }
            }
            if (curr > best) {
                best = curr ;
                besti = i;
            }
        }
    }
    for (ll e = besti; e < besti + m; e++) {
        if (e < n) err[e] = 1;
    }
    for (ll i = 0; i < n; i++) {
        if (err[i] == 1)
            sum += arr[i];
    }
    cout << sum << endl;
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
