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
    (n,x) = li()
    a = li()
    suma = []
    suma.append(0)
    for v in a:
        suma.append(suma[len(suma)-1] + v)

    ans=0
    for i in range(n):
        if(bisect_left(suma, suma[i]+x) == len(suma)):continue
        if(suma[bisect_left(suma, suma[i]+x)] == suma[i]+x):
            ans+=1
    print(ans)

main()