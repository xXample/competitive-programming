import sys

input = sys.stdin.readline

def ii(): return int(input())
def li(): return list(map(int, input().split()))
def si(): return input().strip()

MOD = 10**9 + 7

def pref(i: int, k: int) -> int:
    return ((k+i-1)*(k+i) // 2) - (k-1)*k // 2

def post(i: int, k: int, n: int) -> int:
    return ((k+n-1)*(k+n) // 2) - ((k+n-i-1)*(k+n-i) // 2)

def f(i: int, n: int, k: int) -> int:
    return abs(pref(i, k) - post(n-i, k, n))

def solve():
    n, k = li()
    low, high = 1, n
    while (low < high):
        mid = low + (high - low) // 2
        if (f(mid, n, k) < f(mid+1, n, k)):
            high = mid
        else:
            low = mid + 1
    print(f(low, n, k))






    pass
    # a = [k+i for i in range(n)]
    # pref = [0] * (n+1)
    # for i in range(1, n+1):
    #     pref[i] = pref[i-1] + a[i-1]
    # post = [0] * (n+1)
    # for i in range(1, n+1):
    #     post[i] = post[i-1] + a[n-i]

    # x_min = float("inf")
    # for i in range(1, n+1):
    #     x_val = abs(pref[i] - post[n-i])
    #     x_min = min(x_min, x_val)
    # print(x_min)        
    # pass

t = ii()
for _ in range(t):
    solve()