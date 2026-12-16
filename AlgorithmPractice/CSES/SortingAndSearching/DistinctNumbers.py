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
    # Sort instead of using set(): test 13 is an anti-hash test that
    # makes Python's int hashing collide, so set() degrades to O(n^2).
    xs = sorted(li())
    mp = {}
    ans = 1
    for i in xs:
        mp[i]=1
    print(len(mp))

main()