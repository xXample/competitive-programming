#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve() {
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (auto &i : a) cin >> i;
    for (auto &ai : a) {
        ll l = ai % (k+1);
        ai += l*k;
    }
    for (auto ai : a) cout << ai << ' ';
    cout << '\n';
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--) solve();
    return 0;
}


/*
k=2
2 7 1
4 9 3
6 11 5

6 9 3

Conjecture: Given k, make gcd(a)=k+1

x == 0 (mod 3)
x == 1 (mod 3) ==> x + 2 == 3 == 0 (mod 3)
x == 2 (mod 3) ==> x + 2 == 1 (mod 3) ==> x + 4 == 3 == 0 (mod 3)

Given a ring sized k+1 [0...k], if you take steps of size k, then you are effectively taking 1 step backwards.
So a ring sized 7, starting at 4--> 4+6=10==3

a[i] % k+1 == 0 ==> we're done. Leave as is. 
Else if a[i] % k+1 == some l ==> a[i] + l*k == 0 (mod k+1)
Notice 0 <= l <= k
*/

/*
Second check
k=5
k+1=6
2 9 16 14
12 24 36 24
*/
