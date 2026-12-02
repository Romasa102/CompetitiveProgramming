from bisect import *
from sys import *

def main():
    a = [int(x) for x in stdin.readline().split()]
    N = a[0]
    D = a[1]
    x = {}
    y = {}
    xinit = 0
    yinit = 0
    for i in range(N):
        point = [int(x) for x in stdin.readline().split()]
        xinit += point[0]-(-2000000)
        yinit += point[1]-(-2000000)
        x[point[0]]=x.get(point[0],0)+1
        y[point[1]]=y.get(point[1],0)+1

    pointOnLeft = 0
    pointOnRight = N
    xL = [xinit]
    descending = True
    yLDown = [yinit]
    yLUp = []
    for i in range(-2000000,2000000):
        if(x.get(i,False)>0):
            pointOnRight-=x[i]
            pointOnLeft+=x[i]
        xL.append(xL[len(xL)-1] + pointOnLeft - pointOnRight)

    pointAbove = 0
    pointBelow = N
    descending = True
    for i in range(-2000000,2000000):
        if(y.get(i,False)>0):
            pointBelow-=y[i]
            pointAbove+=y[i]
            if(pointAbove >= pointBelow and descending == True):
                descending=False
                yLUp.append(yLDown[len(yLDown)-1]  + pointAbove - pointBelow)
                continue
        if(descending): yLDown.append(yLDown[len(yLDown)-1]  + pointAbove - pointBelow)
        else: yLUp.append(yLUp[len(yLUp)-1] + pointAbove - pointBelow)

    ans = 0
    yLDown.reverse()
    for i in range(len(xL)):
        distLeft = D - xL[i]
        ans += bisect_right(yLUp,distLeft) + bisect_right(yLDown,distLeft)

    print(f"{ans}")

if __name__ == "__main__":
    main()