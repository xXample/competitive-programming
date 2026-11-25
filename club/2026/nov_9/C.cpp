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
    vector<string> s;
    string val;
    while (cin >> val) s.push_back(val);

    string word = s[0];
    int ans = 1, curr = 1;
    for (int i = 1; i < s.size(); ++i) {
        if (s[i] != s[i-1]) {
            curr = 1;
        }
        else {
            curr++;
            if (curr > ans) {
                ans = curr;
                word = s[i];
            }
        }
    }
    cout << word;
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