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

def main():
    n = ii()
    a = li()
    b = li()
    ans = 0
    for _ in range(n):
        cur = 0
        for j in range(n):
            if(a[j] == b[j]): cur+=1
        ans = max(ans,cur)
        a.append(a[0])
        a.remove(a[0])
    print(ans)

main()