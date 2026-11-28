#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'

bool prime(ll n) {
    if (n == 1) return false;
    if (n == 2 || n == 3 || n == 5) return true;
    if (n % 2 == 0 || n % 3 == 0 || n % 5 == 0) return false;
    for (ll i = 6; i <= ((ll)pow(n, 0.5)); i++) {
        if (n % i == 0) {return false;}
    }
    return true;
}

int  main() {
    ll x;
    cin >> x;
    if (prime(x)) {
        cout << "is prime " << endl;
    } else {
        cout << "not prime" << endl;
    }
}
