import heapq
from sys import stdin


def main():
    (n,k) = map(int,stdin.readline().split())
    mp = {}
    for i in range(k):
        arr = list(map(int,stdin.readline().split()))
        if(arr[0] == 0):
            (a,b) = arr[1],arr[2]
            pq = []
            price = []
            for i in range(n+1):
                price.append(-1)
            heapq.heappush(pq,(0,a))
            while(len(pq)!=0):
                (cost, pos) = heapq.heappop(pq)
                if(price[pos]!=-1):continue
                price[pos] = cost
                for (nextp,cost) in mp.get(pos,[]):
                    if(price[nextp] == -1):
                        
                        heapq.heappush(pq,(price[pos] + cost,nextp))
            print(f"{price[b]}")
        if(arr[0] == 1):
            (a,b,c) = arr[1],arr[2],arr[3]
            if a not in mp:
                mp[a] = []
            mp[a].append((b,c))
            if b not in mp:
                mp[b] = []
            mp[b].append((a,c))


    return
if __name__ == "__main__":
    main()