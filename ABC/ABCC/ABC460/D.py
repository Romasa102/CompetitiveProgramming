
from collections import deque
import string
from sys import stdin


def main():
    h,w = map(int,stdin.readline().split())
    strs = ["" for _ in range(h)]
    for i in range(h):
        strs[i] = (stdin.readline())

    state = [[-1 for _ in range(w)] for _ in range(h)]
    q = deque()
    cnt = 0
    dx = [-1,1,0,0,-1,-1,1,1]
    dy = [0,0,-1,1,-1,1,-1,1]
        
    for i in range(h):
        for j in range(w):
            if(strs[i][j] == '#'):
                x = i
                y = j
                for k in range(8):
                    if(x+dx[k] < h and x + dx[k] >= 0 and y + dy[k] >= 0 and y + dy[k] < w and state[x+dx[k]][y+dy[k]] == -1 and strs[x+dx[k]][y+dy[k]]=='.'):
                        state[x+dx[k]][y+dy[k]]=0
                        q.appendleft((x+dx[k],y+dy[k]))
                cnt+=1
                #state[i][j] = 1
                #q.appendleft((i,j))

    if(cnt == h*w or cnt == 0):
        for i in range(h):
            for j in range(w):
                print('.',end="")
            print("")
        return
    
    while len(q) != 0:
        (x,y) = q.pop()
        if state[x][y] == 1:
            for i in range(8):
                if(x+dx[i] < h and x + dx[i] >= 0 and y + dy[i] >= 0 and y + dy[i] < w and state[x+dx[i]][y+dy[i]] == -1):
                    state[x+dx[i]][y+dy[i]]=0
                    q.appendleft((x+dx[i],y+dy[i]))
        
        if state[x][y] == 0:
            for i in range(8):
                if(x+dx[i] < h and x + dx[i] >= 0 and y + dy[i] >= 0 and y + dy[i] < w and state[x+dx[i]][y+dy[i]] == -1):
                    state[x+dx[i]][y+dy[i]]=1
                    q.appendleft((x+dx[i],y+dy[i]))

    for i in range(h):
        for j in range(w):
            if(state[i][j] == 1):
                print('#',end="")
            if(state[i][j] == 0):
                print('.',end="")
        print("")
    return
if __name__ == "__main__":
    main()