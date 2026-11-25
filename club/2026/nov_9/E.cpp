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



ll find_block(ll n) {
    ll l = 1, r = n;
    while (r - l > 1) {
        ll mid = l + (r - l)/2; 
        // std::cout << mid << "\n";
        if (mid * (mid + 1) / 2 >= n) r = mid; 
        else l = mid;
    }
    return r; 
}

void solve() {
    ll n; cin >> n;

    // Get block (i) that n is inside
    
    ll i = find_block(n);
    // ll i = 0;
    // while ((i*(i+1)/2) < n) ++i;
    cout << i << ' ';

    // Get index within the block
    // Return index within block
    ll idx = n - ((i-1)*(i)/2) - 1;
    if (idx == 0) return;

    ll div = __gcd(i, idx);
    cout << idx/div << '/' << i/div;








}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}