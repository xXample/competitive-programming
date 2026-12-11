import sys

input = sys.stdin.readline

def ii(): return int(input())
def li(): return list(map(int, input().split()))
def si(): return input().strip()

def solve():
    a, b = li()
    print(b-a)

t = ii()
for _ in range(t):
    solve()
