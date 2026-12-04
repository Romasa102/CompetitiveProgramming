import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop, heapify
from bisect import bisect_left, bisect_right
from itertools import accumulate, permutations, combinations, product
from functools import lru_cache, cache
from math import gcd, inf, isqrt

input = sys.stdin.readline
sys.setrecursionlimit(10**7)

def ii(): return int(input())
def mi(): return map(int, input().split())
def li(): return list(map(int, input().split()))
def si(): return input().rstrip()

def solve():
    (n,a,b) = li()
    if(a+b > n or a >= n or b>= n
       or (a==0 and b>0) or (b==0 and a>0)):
        print("NO")
        return
    ans = []
    cur = 0
    notTaken = [i for i in range(n)]
    for i in range(n):
        if(a > 0):
            ans.append(i+b)
            notTaken.remove(i+b)
            a-=1
            continue
        if(b > 0):
            ans.append(min(notTaken))
            notTaken.remove(min(notTaken))
            b-=1
            continue
        ans.append(i)
    print("YES")
    for i in ans:
        print(i+1,end =" ")
    print()
    for i in range(n):
        print(i+1,end=" ")

def main():
    t = ii()
    for _ in range(t):
        solve()

main()