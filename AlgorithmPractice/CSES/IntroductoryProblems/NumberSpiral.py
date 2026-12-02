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
    (x,y) = li()
    if(x > y):
        # x is the base which means that the whole grouyp they are in is 1 + 2 * x
        # so the total num in the group is 
        if(x%2 == 0):
            curVal = x*x
            print(curVal - (y-1))
            return
        else:
            curVal = (x-1)*(x-1) + 1
            print(curVal + (y-1))
            return

    else:
        if(y%2 == 1):
            curVal = y*y
            print(curVal - (x-1))
            return
        else:
            curVal = (y-1)*(y-1) + 1
            print(curVal + (x-1))
            return



def main():
    t = ii()
    for _ in range(t):
        solve()

main()