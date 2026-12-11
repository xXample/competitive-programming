import sys
import math

input = sys.stdin.readline

def ii(): return int(input())
def li(): return list(map(int, input().split()))
def si(): return input().strip()

MOD = 10**9 + 7

def solve():
    x, y, k = li()
    x_moves = math.ceil(x / k)
    y_moves = math.ceil(y / k)
    if (x_moves <= y_moves):
        extra_x = y_moves - x_moves
        print(x_moves + y_moves + extra_x)
        return
    else:
        extra_y = x_moves - y_moves - 1
        print(x_moves + y_moves + extra_y)
        

    
    # x, y, k = li()
    # moves = 0
    # while x > 0 or y > 0:
    #     if x>0:
    #         x -= k
    #     moves += 1
    #     if x <= 0 and y <= 0: break
    #     if y>0:
    #         y -=k
    #     moves += 1
    # print (moves)

    # x, y, k = li()
    # ans = math.ceil(x / k) + math.ceil(y / k)
    # print(ans)
    # pass

t = ii()
for _ in range(t):
    solve()