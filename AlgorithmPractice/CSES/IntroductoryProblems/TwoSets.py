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
    sum = (1+n)*(n/2)
    oneS = sum/2
    setOne = set()
    for i in range(n,0,-1):
        if(oneS >= i):
            oneS -= i
            setOne.add(i)

    if(oneS == 0):
        print("YES")
        print(len(setOne))
        for elem in setOne:
            print(elem,end=" ")
        print()
        setTwo = set()
        for i in range(1,n+1,1):
            if(i not in setOne):
                setTwo.add(i)
        print(len(setTwo))
        for elem in setTwo:
            print(elem,end=" ")
        print()
    else:
        print("NO")


main()