#include<bits/stdc++.h>
using ll = long long;
using namespace std;
void solve() {
    int n, k;
    cin >> n >> k; // 1 <= k <= n
    vector<int> a(n); // 1 <= a[i] <= n
    for (auto &i:a) cin >> i;
    
    int ans = 0; // to output
    
    vector<int> count(n+1, 0); // Count number of elements within a range

    
    for (int i = 0; i <= n-k; ++i) { // Get i=0 range
        ++count[a[i]];
    }
    // If col 0 is all same, increment
    if (count[a[0]] == n-k+1) ++ans;

    for (int i = 1; i<= k-1; ++i) {// Do remaining i=1..k-1 case
        // Push&pop values
        --count[a[i-1]];
        ++count[a[i+n-k]];
        // If column all same, increment
        if (count[a[n-k+i]] == n-k+1) ++ans;
    }

    
    // int ans = 0;
    // for (int i = 0; i < k; ++i) { // for each column of all the subsequences
    //     bool all_same = true;
    //     for (int j = 0; j <= n-k; ++j) {
    //         all_same &= a[i] == a[i+j];
    //     }
    //     if (all_same) ++ans;
    // }
    cout << ans << '\n';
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
Given an array length n, and subsequence length k, 
imagine the set of all subsequences of array a, of length k. 

Imagine lining up all those subsequences top-to-bottom. 
How many columns in this giant stack of subsequences, would consist of a single number? 

Notice, elements of a are in [1,n]
-> If all unique, ans = 0 or 1, if k!=n or k==n
-> If all same, ans = (n choose k) = (n choose n-k)
-> 


1 1 2 2 1 1

1 2 2 1 1
1 2 2 1 1
1 1 2 1 1
1 1 2 1 1
1 1 2 2 1
1 1 2 2 1
*/