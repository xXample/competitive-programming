#include<bits/stdc++.h>
using ll = long long;
using namespace std;
void solve() {
    ll x; cin >> x;
    if (x % 2 == 1) cout << "YES\n";
    else if (x % 4 == 0) cout << "YES\n";
    else cout << "NO\n";
}
/*
Given x>=1, let S be a set of all numbers dividng x
Are there an even or odd number of divisors? 

Imagine m evens, n odds. 
m=n => Artem loses. All items gone
m=n-1 => Artmen wins. Number of odds are gone forever. 
Suppose WLOG m < n. Then Artem chooses n. 
-----
Determine if number of evens and odds are equal or not.

Does there exist a number s.t. there are more odd divisors than even? 

Odd number => Artem wins
Even number AND /4 => Artem wins
Else Artem loses

*/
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