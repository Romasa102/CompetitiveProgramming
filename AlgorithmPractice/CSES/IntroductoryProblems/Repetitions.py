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
    str = si()
    cont = 1
    ans = 1
    for i in range(len(str)-1):
        if(str[i] == str[i+1]):
            cont += 1
        else:
            cont = 1
        ans = max(ans,cont)
    print(ans)

main()