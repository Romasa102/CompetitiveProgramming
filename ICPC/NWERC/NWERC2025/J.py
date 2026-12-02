from sys import *
def main():
    arr = stdin.readline().split()
    n = int(arr[0])
    k = int(arr[1])
    q = int(arr[2])
    sumC = {}
    for i in range(q):
        arr = stdin.readline().split()
        p = int(arr[0])
        l = int(arr[1])
        r = int(arr[2])
        sumC[l] = (-1,i)
        sumC[r] = (1,i)

    numInHouse = n
    keyCarry = 0
    ans = set()
    for (_,(v,i)) in sorted(sumC.items()):
        if(v == 1 and numInHouse == 0):
            #print(f"at time {k}, {v} from {i}th trip")
            ans.add(i)

        numInHouse += v

    
    for (_,(v,i)) in sorted(sumC.items()):
        if(i in ans and v == -1):

            keyCarry+=1
            #print(f"key taken at {k} by {i}th trip now there is {keyCarry} key out {k} is limit")
            if(keyCarry > k):
                print("impossible")
                return
        if(i in ans and v == 1):
            keyCarry-=1

    for i in range(q):
        if i in ans:
            print("1",end="")
        else:
            print("0",end="")
    return

if __name__ ==  "__main__":
    main()