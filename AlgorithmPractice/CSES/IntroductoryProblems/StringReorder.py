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
    charC = [0 for _ in range(27)]
    for c in s:
        charC[ord(c) - ord('A')] += 1

    ans = []
    prev = '.'
    for i in range(len(s)):
        emergencyE = False
        work = False
        for c in "ABCDEFGHIJKLMNOPQRSTUVWXYZ":
            if (len(s)-i) < 2 * charC[ord(c) - ord('A')] and c!=prev:
                work=True
                emergencyE = True
                ans.append(c)
                prev = c
                break
        if(not emergencyE):
           for c in "ABCDEFGHIJKLMNOPQRSTUVWXYZ":
                if(charC[ord(c) - ord('A')] > 0 and c!=prev):
                    work=True
                    charC[ord(c) - ord('A')]-=1
                    ans.append(c)
                    prev = c
                    break
        if(not work):
            print(-1)
            return 
    for c in ans:
        print(c,end="")
    print()
    
main()