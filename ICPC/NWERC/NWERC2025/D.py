from math import gcd, isqrt, pi, sin, sqrt
from sys import stdin

def factorization(x):
    factor = set()
    for i in range(1,isqrt(x)+1):
        if(x%i == 0):
            factor.add(i)
            factor.add(x//i)
    return factor

def main():
    n = int(stdin.readline())
    goal = n/2
    factor = factorization(n)
    ans = 0
    ansI = 0
    for gcdVal in factor:
        #k must be the multiple of gcdVal which have no other gcd that gcdVal
        base = (goal // gcdVal)
        #print(f"current gcdV is {gcdVal} and base is {base}")
        for k in range(int(base)):
            K = gcdVal * (int(base)-k)
            #print("n and K is {n} and {K}")
            if(gcd(n,K) != gcdVal):continue
            #print(f"k is {K} and newAns is {n/gcdVal * sin(pi * K / n)}")
            if(n/gcdVal * sin(pi * K / n) > ans):
                ans = n/gcdVal * sin(pi * K / n)
                ansI = K
            break

    #print(f"{ans} with {ansI}")
    print(ansI)
    return
if __name__ == "__main__":
    main()