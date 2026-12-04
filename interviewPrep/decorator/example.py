import functools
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

def printAfterRun(func):
    @functools.wraps(func)
    def wrapper(*args, **kwargs):
        result = func(*args,**kwargs)
        print(str(result).upper())
    return wrapper

@printAfterRun
def addWT(x,y):
    return x+y+2

def main():
    addWT(2,1)

main()