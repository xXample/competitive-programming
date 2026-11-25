#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (auto &i : a) cin >> i;

    int cnt = 0;
    for (int i = 0; i < n; i += k+1) {
        cnt += (a[i] % 2);
    }
    cout << ((cnt % 2 == 0) ? "Bob" : "Alice") << '\n';
}

/*
Simpler case: No adding stones
Alice goes first 
==> If even #of stones, Alice loses
==> If odd #of stones, Bob loses

Probably, Parity is what matters here. 
idx = 0: Parity flips
idx = 1: Parity is constant
By induction, odd parity idx ==> parity cnt is same. 
              even parity idx ==> parity cnt flips

The loser is who makes a move on odd-parity cnts. 

If even #of stones, Alice will take a stone from, e.g. idx=1. Thus, now Bob is losing. 
Likewise, Bob will take from idx=1. thus now Alice is losing. 

Say all stones on idx=0 (mod 2). 
x   x   x
x   x   x
0 1 2 3 4

When they make a move, it'll spawn some amount 

0 0 1 A 
1 1 0 B
2 0 0 A
1 0 0 B
0 0 0 A

Count of stones. 
Evenness, oddness. 


        1
1 1 1 1
2 2 2
4 4
8
0 1 2 3 4

      1
1 1 1
2 2
4
0 1 2 3


    1
1 1
2
0 1 2

// Therefore, the contribution of pile i>1 are even-parity... not changing anything. 
// The contribution of pile=1 is equal to size of pile=1. 
// Likewise for pile=0. 
// Thus, take sum of idx=0,1, and if even, Bob wins. else Alice wins. 

I forogt about k-value

0 1 2 3 4 5
1 1 1 1 1 1
*/


/*
Simpler case: No addings stones after removal. 
If sum even, Bob wins. If sum odd, Alice wins.
If we reduce to this case, we win. 

Assign each stone a weight, according to how much "value" it holds. 
This reduces it to the simpler case.
for i = 1, wi = 1
for i = 2...n, wi = 1 + sum{i=max(1, i-k)...i-1}(wi)

Even weights multiplied by any stone pile is an even value. 
Since we want the parity of the whole sum, there's no reason to count these piles. 
Now we only need to count weights that are of odd parity, which will tell us what the parity of the whole sum is. 

Using 1 indexing, w1 = 1
for i = 2...n, wi = 1 + sum{i=max(1, i-k)...i-1}(wi)
--> requires an odd weight within the summation for the weight to be even.
--> otherwise wi is odd. Afterwards, it is again even. 
{w1 odd. w2 even... wk even } window sized-k
{w2, w3,..., wk, wk+1 even} ==> wk+2 odd. 
Now notice for all i >= 1, wi is odd IFF i == 1 (mod k+1)
1 odd weight --> k even weights --> 1 odd weight
Changing to 0 indexing, wi is odd IFF i == 0 (mod k+1)

*/

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}