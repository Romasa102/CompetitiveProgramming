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
    n = si()
    mp = {}
    for i in n:
        mp[i] = mp.get(i,0) + 1

    oddC = '#'
    oddV = -1
    lst = []
    for (k,v) in mp.items():
        if(v%2 == 1):
            if(oddC != '#'):
                print("NO SOLUTION")
                return
            oddC = k
            oddV = v
            continue
        for _ in range(v//2):
            lst.append(k)

    for i in lst:
        print(i,end="")
    if(oddV != '#'):
        for i in range(oddV):
            print(oddC,end="")
    lst.reverse()
    
    for i in lst:
        print(i,end="")

main()