from heapq import *
from typing import List


class Solution:

    def getNumberOfBacklogOrders(self, orders: List[List[int]]) -> int:
        sellpq = []
        buypq = []
        for (price,amount,orderType) in orders:
            currentAmount = amount
            # buy order
            if orderType == 0:
                print(f"orderType is buy")
                # largest price max
                while(len(sellpq) > 0 and sellpq[0][0] <= price and currentAmount > 0):
                    print(f"cheapest sell order is {sellpq[0][0]} and current buy price is {price}")
                    print(f"current amount left is {currentAmount} amount they sell is {sellpq[0][1]}")
                    if(sellpq[0][1] <= currentAmount):
                        currentAmount -= sellpq[0][1]
                        heappop(sellpq)
                    else:
                        oldPrice = sellpq[0][0]
                        newSize =  sellpq[0][1] - currentAmount
                        currentAmount = 0
                        heappop(sellpq)
                        heappush(sellpq,(oldPrice,newSize))
                if(currentAmount > 0):
                    heappush(buypq,(price,currentAmount))

            # sell order
            elif orderType == 1:
                print(f"orderType is sell")
                # largest price max
                while(len(buypq) > 0 and  -buypq[0][0] >= price and currentAmount > 0):
                    print(f"most expensive buy order is {buypq[0][0]} and current sell price is {price}")
                    if(buypq[0][1] <= currentAmount):
                        currentAmount -= buypq[0][1]
                        heappop(buypq)
                    else:
                        oldPrice = buypq[0][0]
                        newSize =  buypq[0][1] - currentAmount
                        currentAmount = 0
                        heappop(buypq)
                        heappush(buypq,(oldPrice,newSize))
                if(currentAmount > 0):
                    heappush(sellpq,(price,currentAmount))
            else:
                return -1

        ans = 0
        for (price, number) in sellpq:
            ans += number
        for (price, number) in buypq:
            ans += number
        return ans