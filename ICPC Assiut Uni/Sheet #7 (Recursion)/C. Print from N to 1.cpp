#include <bits/stdc++.h>
using namespace std;
void NToOne(int n) {
    if (n == 0) return;   // never forget to write the base case man
    cout << n << '\n';
    NToOne(n - 1);
}
int main() {
    int n; cin >> n;
    NToOne(n);
    return 0;
}