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
    if(n == 1):
        print(1)
        return
    firstArr = []
    secondArr = []
    for i in range(n):
        if((i+1) % 2 == 0):
            firstArr.append(i+1)
        if((i+1)%2 == 1):
            secondArr.append(i+1)
    
    if((firstArr[-1] - secondArr[0])  <= 1 ):
        print("NO SOLUTION")
        return
    for elem in firstArr:
        print(elem,end=" ")
    for elem in secondArr:
        print(elem, end=" ")

    
main()