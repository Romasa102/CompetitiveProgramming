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
    (a,b) = li()
    if(a==b==0):
        print("YES")
        return
    if(a == b == 1 or a==b==2):
        print("NO")
        return
    if(a > b):
        (b,a) = (a,b)

    if(a == 0 or 2*a < b or (a+b)%3 != 0):
        print("NO")
        return
    print("YES")
    return 

def main():
    t = ii()
    for _ in range(t):
        solve()

main()