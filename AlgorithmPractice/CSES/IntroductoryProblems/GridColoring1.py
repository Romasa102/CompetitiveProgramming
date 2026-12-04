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
    (x,y) = li()
    ss = []
    for i in range(x):
        s = list(si())
        ss.append(s)
    xs = [-1, 0]
    ys = [ 0,-1]
    for i in range(x):
        for j in range(y):
            chars = [ss[i][j]]
            for k in range(2):
                newX = i + xs[k]
                newY = j + ys[k]
                if(newX >= 0 and newY >= 0):
                    chars.append(ss[newX][newY])
            for c in ['A','B','C','D']:
                if(c not in chars):
                    ss[i][j] = c
                    break
    for i in range(x):
        for j in range(y):
            print(ss[i][j],end="")
        print()

main()