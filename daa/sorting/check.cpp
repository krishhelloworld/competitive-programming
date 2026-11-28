#include<iostream>
using namespace std;
#define endl '\n'

int main() {
    for (int i = 0; i < 5; i++) {
        cout << i << " \n"[i == 3];
    }
}
