// iterative approach
// TC -> O(T.d) and SC -> O(d), where T is the number of test cases and d is the number of digits in N
#include <bits/stdc++.h>
using namespace std;
void spaceThemOut(int n) {
    string s = to_string(n);
    for (int i = 0; i < s.size(); i++) {
        cout << s[i];
        if (i != s.size() - 1) cout << " ";
    }
    cout << '\n';
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        spaceThemOut(n);
    }
    return 0;
}

