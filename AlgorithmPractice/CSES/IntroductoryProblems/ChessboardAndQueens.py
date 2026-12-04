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
    ss = []
    for i in range(8):
        s = si()
        ss.append(s)

    ans = 0

    for p in permutations([0,1,2,3,4,5,6,7]):
        work = True
        for i in range(8):
            if(ss[i][p[i]] == '*'):
                work = False
                break
            for j in  range(8):
                if(i==j):continue
                if(abs(i-j) == abs(p[i]-p[j])):
                    work = False
                    break
        if work:
            ans+=1
    print(ans)

main()