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
    // Get n & array
    int n; 
    cin >> n;

    // int a[n+1]{0};
    vector<int> a(n+1, 0);
    for (int i = 1; i <= n; ++i) 
        cin >> a[i];

    // Queue to obtain latest indicies of each a[i] value.
    // deque<int> indicies[n+1];
    vector<deque<int>> indicies(n+1, deque<int>());
    for (int i = 1; i <= n; ++i) indicies[i];

    // Dp array
    int dp[n+1]{0};

    // Fill DP array
    for (int i = 1; i <= n; ++i) {
        // Log index of current value
        dp[i] = dp[i-1];
        indicies[a[i]].emplace_back(i);

        // Update queue of indicies latest a[i] values of value a[i]
        if (indicies[a[i]].size() > a[i]) indicies[a[i]].pop_front();
        
        // Case where we include a[i] in subarray
        if (indicies[a[i]].size() == a[i]) {
            int x = indicies[a[i]].front();
            dp[i] = max(dp[i-1], dp[x - 1] + a[i]);
        }
    }
    cout << dp[n] << '\n';
}

/*
1s are free if they're at the ends of the array. 
Blocks at the ends are free. 
if cnt_a[i] < a[i], then that block cannot be used... remove it post-haste!

3233222
3 + 2 + 2
3 VS 4... ACTUALLY 5 vs 4

The solution is not to reduce it to a bunch of possible blocks, and then figure out which inconsistent ones to remove. 
I have to do something else. 

There is a DP solution. 
Given the input of the array, for the nth index. 
If the array is empty, return 0
Otherwise, find the a_i-th largest index x in [a1, a2, ..., ai] where ax = ai, and return max(dp(x-1) + ai, dp(i-1))
*/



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