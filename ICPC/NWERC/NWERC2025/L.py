
from sys import stdin


def main():
    n = int(stdin.readline())
    mps = [{} for _ in range(11)]
    
    for i in range(n):
        arr = stdin.readline().split()
        for k in range(10):
            mps[k+1][arr[k]] = mps[k+1].get(arr[k],0) + 1
            mps[0][arr[k]] = mps[0].get(arr[k],0)+1

    candidate = set(mps[0].keys())

    
    for i in range(11):
        b = [(k,v) for (k,v) in sorted(mps[i].items(),key=lambda x: x[1],reverse=True) if k in candidate]
        if(len(b)==0): continue
        highest = b[0][1]
        newCan = []
        for (k,v) in b:
            if(v==highest):
                newCan.append(k)
                continue
        candidate = newCan
        if(len(candidate)==1):
            print(candidate.pop())
            return
    print("tie")

    return
if __name__ == "__main__":
    main()