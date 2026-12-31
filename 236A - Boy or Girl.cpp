#include <bits/stdc++.h>
using namespace std;
bool isSheReal(const string& s) {
    unordered_set<char> distinct;
    for(char ch : s) distinct.insert(ch);
    return (distinct.size() % 2 == 0);
}
int main() {
    string s; cin >> s;
    cout << (isSheReal(s) ? "CHAT WITH HER!" : "IGNORE HIM!");
    return 0;
}