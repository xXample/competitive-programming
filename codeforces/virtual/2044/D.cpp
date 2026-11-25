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
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &i : a) cin >> i;

    int not_seen_val = 1;
    vector<bool> seen(n+1, 0);
    vector<int> b(n+1, 0);

    for (int i = 0; i < n; ++i) {
        if (seen[a[i]]) {
            b[i] = not_seen_val;
            seen[not_seen_val] = true;
        }
        else {
            b[i] = a[i];
            seen[a[i]] = true;
        }
        
        while(seen[not_seen_val] && not_seen_val < n) {
            not_seen_val++;
        }
    }
    for (int i = 0; i < n; ++i) {
        cout << b[i] << " \n"[i==n-1];
    }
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