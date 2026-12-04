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
    val = [[-1 for _ in range(n)]for _ in range(n)]
    for i in range(n * 2):
        cur = i 
        for j in range(i+1):
            if(cur>=n or j >=n or cur < 0 or j < 0):
                cur-=1
                continue
            st = set()
            for xs in range(cur+1):
                st.add(val[xs][j])
            for ys in range(j+1):
                st.add(val[cur][ys])
            for k in range(10000):
                if(k not in st):
                    val[cur][j] = k
                    break
            cur-=1
    for i in range(n):
        for j in range(n):
            print(val[i][j],end = " ")
        print()

main()