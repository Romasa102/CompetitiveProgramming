import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop, heapify
from bisect import bisect_left, bisect_right
from itertools import accumulate, permutations, combinations, product
from functools import lru_cache, cache
from math import ceil, gcd, inf, isqrt

input = sys.stdin.readline
sys.setrecursionlimit(10**7)

def ii(): return int(input())
def mi(): return map(int, input().split())
def li(): return list(map(int, input().split()))
def si(): return input().rstrip()

def solve():
    k = ii()
    cur = 9
    curD = 1
    while(k > cur*curD):
        k-=cur*curD
        cur *= 10
        curD += 1 
    
    #print(f"closest value that is related to {k}th number is {cur//9*10} and curD = {curD}")
    val = (cur // 9-1) + (k + curD - 1) // curD
    print(str(val)[(k-1) % curD])

def main():
    q = ii()
    for _ in range(q):
        solve()

main()