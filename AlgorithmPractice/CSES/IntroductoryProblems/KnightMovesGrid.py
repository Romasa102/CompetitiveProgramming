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
    q = deque()
    q.append((0,0))
    visited = [[-1 for i in range(n)] for i in range(n)]
    xs = [-2,-2,-1,-1, 1, 1, 2, 2]
    ys = [-1, 1,-2, 2,-2, 2, 1,-1]
    visited[0][0]=0
    while(len(q)):
        (x,y) = q.popleft()
        for i in range(8):
            newX = x + xs[i]
            newY = y + ys[i]
            if(0<=newX<n and 0<=newY<n):
                if(visited[newX][newY] == -1):
                    visited[newX][newY] = visited[x][y]+1
                    q.append((newX,newY))

    for i in range(n):
        for j in range(n):
            print(visited[i][j],end=" ")
        print()
        

main()