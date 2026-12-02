from sys import stdin


def main():
    (h,w,k,i,t) = map(int,stdin.readline().split())
    str = [[' ' for _ in range(w)] for _ in range(h)]
    kit = False
    for x in range(h):
        y = 0
        while(y < w):
            if(i > 1) and not kit:
                i-=1
                str[x][y] = 'i'
                y+=1
                continue
            if(kit==False):
                if(w - y < 3):
                    i+=3-(w-y)
                    y-=3-(w-y)
                i-=1
                k-=1
                t-=1
                for e in "kit":
                    str[x][y]=e
                    y+=1
                kit = True
                continue
            if k > 0:
                k-=1
                str[x][y] = 'k'
                y+=1
                continue
            if t > 0:
                t-=1
                str[x][y] = 't'
                y+=1
                continue
            if i > 0:
                i-=1
                str[x][y]='i'
                y+=1
                
    for x in range(h):
        for y in range(w):
            print(str[x][y],end="")
        print("")
    return

if __name__ == "__main__":
    main()