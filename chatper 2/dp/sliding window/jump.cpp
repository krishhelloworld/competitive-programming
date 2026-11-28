#include<bits/stdc++.h>
using namespace std;
using ll = long long ;
#define endl '\n'
const ll  MOD = 1e9+7;

void solve_case() {
    int  n, k;
    cin >> n >> k;
    vector<ll> dp(n + 1, 0);
    dp[0] = 1;
    ll windows = dp[0];
    for (int  i = 0; i <= n; i++) {
        dp[i] = windows;
        windows = (windows  + dp[i]) % MOD;
        ll outgoing = i - k;
        if (outgoing >= 0) {
            windows = (windows - dp[outgoing] + MOD) % MOD;
        }
    }
    cout << dp[n] << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int  t;
    cin >> t;
    while (t--) {
        solve_case();
    }
}
