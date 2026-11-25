#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;

#define all(x) (x).begin(), (x).end()
#define F first
#define S second

const int MOD = 1e9 + 7;
const int INF = 1e9;
const ll LINF = 1e18;

void solve() {
    int n; cin >> n;
    int a[n]; for (auto &i : a) cin >> i;

    int total = 0, count_2 = 0, count_1 = 0;
    for (auto i : a) {
        total += i;
        if (i == 1) count_1 += 1;
        else count_2 += 1;
    }

    if (total % 2 == 1) cout << "NO\n";
    else if (count_2 % 2 == 0) cout << "YES\n";
    else if (count_1 == 0) cout << "NO\n";
    else cout << "YES\n";

    // Unsplittable IFF count is odd || sum is odd. 
    // Splittable IFF count is even && sum is even. 

    /*
    Now if the total sum is odd, then of course it is unsplittable between Alice and Bob. 
    
    Assume the total even. 
    Now, since the total is even, then the #of 1s is even as well, since its odd and 2 is even. 
    Notice that if the count of 2 is even then we're done since both components are even. 
    Assume #of 2 is odd. 

    We can split the #of 2s between Alice and Bob, and give remaining 2 to Alice. 
    Recall the #of 1s is even. 
    If #of1s=0, then there's no solution. 
    Suppose #of1s>0. We can give two 1s to Bob, restoring balance. 
    Since the count of 1s is still even, we can split the rest of the way.

    Upshot:
    If total sum odd ret NO
    If count(2) is even ret YES
    if count(1) == 0 return NO
    else return YES
    */

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}