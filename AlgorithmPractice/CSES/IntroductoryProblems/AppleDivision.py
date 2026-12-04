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
    p = li()
    p.sort(reverse=True)
    total = sum(p)
    ans = 1e9
    for bits in range(1<<n):
        cur = 0
        for num in range(n):
            if(bits&(1<<num)):
                cur += p[num]
        ans = min(ans, abs(total - 2 * cur))
    ans = int(ans)
    print(ans)
main()