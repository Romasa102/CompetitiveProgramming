import heapq


class StockPrice:
    mp = {}
    curTime = 0
    maxpq = []
    minpq = []
    def __init__(self):
        self.mp = {}
        self.curTime = 0
        self.maxpq = []
        self.minpq = []
    def update(self, timestamp: int, price: int) -> None:
        self.mp[timestamp] = price
        heapq.heappush(self.maxpq,(-price,timestamp))
        heapq.heappush(self.minpq,(price,timestamp))
        self.curTime = max(self.curTime,timestamp)
    def current(self) -> int:
        return self.mp[self.curTime]
    
    def maximum(self) -> int:
        while(self.mp[self.maxpq[0][1]] != -self.maxpq[0][0]):
            heapq.heappop(self.maxpq)
        return -self.maxpq[0][0]

    def minimum(self) -> int:
        while(self.mp[self.minpq[0][1]] != self.minpq[0][0]):
            heapq.heappop(self.minpq)
        return self.minpq[0][0]
        


# Your StockPrice object will be instantiated and called as such:
# obj = StockPrice()
# obj.update(timestamp,price)
# param_2 = obj.current()
# param_3 = obj.maximum()
# param_4 = obj.minimum()