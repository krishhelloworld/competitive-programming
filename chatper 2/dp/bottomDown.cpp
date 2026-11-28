#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'
#define RED(x) "\033[31m" << (x) << "\033[0m"

void solve_case() {
    int n;
    cin >> n;
    ll f[n + 1][8];

    const ll inf = 1e18;
    for (int e = 0; e <= n; e++) {
        for (int d = 0; d < 8; d++) {
            f[e][d] = inf;
        }
    }
    for (int i = 0; i <= n; i++) {
        f[i][0] = 0;
    }
    f[0][0] = 0;
    for (int i = 0; i < n; i++) {
        int cost;
        cin >> cost;
        string s;
        cin >> s;
        int string_mask = 0;
        int pos;
        for (char c : s) {
            pos = 'C' - c;
            string_mask += (1 << pos);
            cout << RED("string_mask -> ") << string_mask << RED(" char -> ") << c
                 << endl;
        }
        for (int mask = 0; mask < 8; mask++) {
            // mask is telling me about the position and the string_mask is telling
            // about which mask the value the cost should be updated
            // and the mask is telling about the previous char position to add one
            // with the cost
            // mask+string_mask will put the value at right place of addition of char
            f[i + 1][mask] = min(f[i + 1][mask], f[i][mask]);
            if (i + 1 == n) {
                cout << "f[" << i + 1 << "][" << (mask) << "]" << f[i + 1][mask]
                     << "  | " << endl;
            }

            f[i + 1][mask | string_mask] =
                min(f[i + 1][mask | string_mask], f[i][mask] + cost);
            if (i + 1 == n) {
                cout << "f[" << i + 1 << "][" << (mask | string_mask) << "]"
                     << f[i + 1][mask | string_mask] << "  | ";
                cout << "f[" << i << "][" << (mask) << "]" << f[i][mask] + cost << " "
                     << endl;
            }
        }
        for (int mask = 0; mask < 8; mask++) {
            cout << f[i + 1][mask] << " |  ";
        }
        cout << endl;
    }

    int ans = f[n][7];
    if (ans == inf)
        cout << "NO" << endl;
    else
        cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve_case();
    }
}

5
5
1 2 - 3 4 5
6
-2 3 - 1 4 - 5 2
5
- 8 - 3 - 6 - 2 - 5
9
4 - 5 4 - 3 4 4 - 4 4 - 5
10
5 - 2 3 - 10 8 9 - 4 2 - 20 7
