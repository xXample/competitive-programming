#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve() {
  int n;
  cin >> n;
  vector<int> b(n);
  for (auto &i : b) cin >> i;
  int b_min = b[0];
  for (int i = 1; i < n; ++i) {
    if (2*b_min > b[i]) b_min = min(b_min, b[i]);
    else {
        cout << "NO\n";
        return;
    }
  }
  cout << "YES\n";
  return;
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
Desired:
Given "a" all zeros, sized n
Decide if can make a=>b

Operation:
Pick some x > min(a).
Find leftmost element a[i] s.t. x > a[i].
a[i] += x

Testing:
Suppose b = 5 4 3 2 1
a = 0 0 0 0 0
a = 5 0 0 0 0
a = 5 4 0 0 0
a = 5 4 3 0 0
a = 5 4 3 2 0
a = 5 4 3 2 1

Looking at the individual eleemnts, how can we make each one into the right value? 
Looking at each value, how can we reach it? 

b=3 1 2
This case is impossible. 
Always, b[2] will be set before b[3]
So we must have b=X 1 0 at some point
Then, x >= 2. 
Either x is added to a[1] or a[2]. If x added to a[1], doesn't matter. 
If x added to a[2], then this contradicts b

Theory: "Divots" ==> No
        No divots => yes
WRONG

5 6 1 1
0 0 0 0 
1 0 0 0
1 1 1 1
2 2 1 1
5 2 1 1 
5 6 1 1

(1) find minimum of list, (2) pick x > minimum, (3) find smallest i s.t. a[i] < x, (4) a[i] += x
If i > 1, then for all j s.t. 1 <= j < i, then a[j] >= x
This is since we add to the leftmost element that is LESS-THAN x. Thus everything left of a[i] GREATER-Or-EQUAL-TO x. 



--For each element of the array, there exists a range of values x wherein it'll be added to it (the range can be empty)--


4 7 5 6
#1
a[i] is constructable if for all j < i, then 2*a[j] >= a[i]
No because 3 1 2
Here, it doesn't work. Why? 
3 1 0
^At this point, if I only make it equal, then I'll have to go to the left. And shoot, that doesn't work. 
#2
a[i] is constructable if for all j < i, then 2*a[j] > a[i] i.e. a[j]-1 + a[j] > a[i], where a[j]-1 is the first placement, and a[j] is the second.
3 1 2 confirms this
40 60 90 confirms this

This is a greedy strategy. Can I prove it? 
40 60 79
40 0 0 
40 39 0 
40 60 0 
40 60 39
40 60 79

It works. But is it missing any cases? 
i don't know. Let's try submitting it. 



*/
