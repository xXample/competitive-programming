#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve() {
    int n;
    cin >> n;
    string a, b;
    cin >> a >> b;

    
    // Count #0s in set 1
    int set1 = n;
    for (int i = 0; i < n; i += 2) set1 -= a[i] - '0';
    for (int i = 1; i < n; i += 2) set1 -= b[i] - '0';
    // Count #1s in set 2
    int set2 = n;
    for (int i = 0; i < n; i += 2) set2 -= b[i] - '0';
    for (int i = 1; i < n; i += 2) set2 -= a[i] - '0';

    // cout << "Set1: " << set1 << ' ' << "Set2: " << set2 << '\n';

    cout << ((set1 >= (n + 1) / 2 && set2 >= n/2) ? "YES\n" : "NO\n");

}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
/*
Given two bit string, decide if we can reach our desired state. 
Desired state = First string is only 0s
Operations = swap(ai, bi-1) ... or ... swap(bi, ai-1)

Tests
1 0 1 0 1
0 1 0 1 0

Hypothesis
YES if a1 or b2 AND a2 or b3 AND ... a[n-1] or bn AND an <-- Somewhat wrong

Better Algorithm
Split two arrays into its two disjoint sets. 
If each set contains enough 0s, then it's solved. 
Set1 should have ceil(n/2) 0s
Set2 should have floor(n/2) 0s
*/