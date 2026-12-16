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
    (n,m,k) = li()
    a = li()
    b = li()
    a.sort()
    b.sort()
    bInd = 0
    aInd = 0
    ans=0
    while(aInd < len(a) and bInd < len(b)):
        if(a[aInd] - k <= b[bInd] <= a[aInd]+k):
            ans+=1
            bInd+=1
            aInd+=1
            continue
        if(a[aInd]+k < b[bInd]):
            aInd+=1
            continue
        if(a[aInd]-k > b[bInd]):
            bInd+=1

    print(ans)

main()