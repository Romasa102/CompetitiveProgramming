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
    for i in range(n):
        k = i+1
        if(k == 1):
            print(0)
            continue
        elif(k == 2):
            print(6)
            continue
        elif(k==3):
            print(28)
            continue
        elif(k==4):
            print(96)
            continue

        TwoInterfere = 4
        ThreeInterfere = 8
        SixInterfere = (k-4)*4
        FourInterfere = SixInterfere + 4
        MaxInterfere = k*k - TwoInterfere - ThreeInterfere - SixInterfere - FourInterfere
        ans = (TwoInterfere * ((k*k)-3)
              + ThreeInterfere * ((k*k)-4)
              + FourInterfere * ((k*k)-5)
              + SixInterfere * ((k*k)-7)
              + MaxInterfere * ((k*k)-9))/2;
        print(int(ans))



main()