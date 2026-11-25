#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve() {
    int n; cin >> n; 
    vector<ll> a(n); for (auto &i : a) cin >> i;
    ll cnt = 0;

    // For every {odd, even, odd} block, ensure it's good
    for (ll i = 0; i <= n-3; i += 2) {
        ll odd1 = a[i], even = a[i+1], odd2 = a[i+2];
        if (even >= odd1 + odd2) continue;
        
        // even < odd1 + odd2
        if (even < odd1) { // Must remove odd2 entirely first
            cnt += odd2;
            // odd2 = 0;
            a[i+2] = 0;
            // even < odd1
            // even == odd1 - x
            // x == odd1 - even
            cnt += odd1 - even;
        }
        else { // Reducing odd2 is enough
            // even < odd1 + odd2 
            // even < odd2
            // Then, even == odd1 + odd2 - x
            // x == odd1 + odd2 - even
            // Apply all of this to odd2
            cnt += odd1 + odd2 - even;
            a[i+2] -= odd1 + odd2 - even;
        }
    }

    // If an {odd, even} block exists at the end, do that as well. 
    if (n % 2 == 0) {
        ll odd = a[n-2], even = a[n-1];
        if (even < odd) {
            // even == odd - x
            // x == odd - even
            cnt += odd - even;
        }; 
    }
    cout << cnt << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}

/*
Suppose we have a n-length array. What is the minimum number of removals we must do such that
for any given subarray, the sum of the even numbers >= sum odd numbers

Imagine various subsets of the array: every possible odd even odd subset
If the length of the array is odd, this subset spans the entire arary length. 
If the length of the array is even, add a single 0-sized element at the end. 

Now, we remove elements such that each subarray is *good*, moving from left to right. 
We hold preference for removing elements from the right. 
Each subset is good removing the minimal number of elements. 

Consider block 1 = {odd_sum1, even_sum1}
Consider block 2 = {odd_sum2, even_sum2}
Notice:
    even_sum1 >= odd_sum1 
    even_sum2 >= odd_sum2
    ==> even_1 + even_2 >= odd_1 + odd_2
Therefore, A subset containing both blocks must also be good.

Now, since numbers are non-negative, then any block of two must also be good. 
Also, blocks of {even, odd, even} must also be good. 

Any block of size 4 will be {odd, even, odd, even} which is even "more" good.
*/