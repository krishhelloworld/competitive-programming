#include<bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve_case() {
    int n;
    cin >> n;
    int sum = 0;
    for (int i = n - 1; i >= 0; i--) {
        sum += i;
    }
    cout << sum - n - 3 << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t ;
    while (t--) {
        solve_case();
    }
}
