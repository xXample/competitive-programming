#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int cnt = 0;
    for (char c = 'z'; c > 'a'; --c) {
        for (int i = 0; i < n/2; ++i) {
            bool not_a_palindrome = (s[i] == c || s[n-1-i] == c) && s[i] != s[n-1-i];
            if (not_a_palindrome) {
                cnt++;
                for (int j = 0; j < n; ++j) {
                    if (s[j] == c) --s[j];
                }
            }
        }
    }
    cout << cnt << '\n';
    // Trivially, turning all characters into 'a' makes it a palindrome
    // Cannot selectively choose characters — select whole "groups" of characters
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

