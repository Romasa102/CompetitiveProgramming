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
    s = si()
    q = deque()
    q.push((0,0,(0,0)))

    mp = {}
    for i, move in enumerate(s):
        if(move == "D"):
            mp[i] = 1
        if(move == "U"):
            mp[i] = 2
        if(move == "L"):
            mp[i] = 3
        if(move == "R"):
            mp[i] = 4
        else:
            mp[i] = 0

    xs = [0,0,-1,1]
    ys = [1,-1,0,0]
    visited = {}
    while(len(q)!=0):
        (ind,dir,(x,y)) = q[0]
        q.pop()
        for i in range(4):
            newP = (x+xs[i], y+ys[i])
            if(mp[ind] == 0 and move.get((ind+1,newP)):
                q.append(ind+1,i+1,newP)

main()