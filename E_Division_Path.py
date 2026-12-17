import sys

def main():
    data = sys.stdin.buffer.read().split()
    t = int(data[0]); idx=1

    out = []

    for _ in range(t):
        n = int(data[idx]); idx+=1

        xs = list(map(int, data[idx:idx+2*n:2]))
        ys = list(map(int, data[idx+1:idx+2*n:2]))
        idx+=2*n

        X,Y = max(xs), max(ys)

        cnt = [[0]*(Y+1) for _ in range(X+1)]
        for x,y in zip(xs, ys):
            cnt[x][y] += 1
        dp = [0]*(Y+1)
        for x in range(1, X+1):
            row = cnt[x]
            cur = 0
            for y in range(1, Y+1):
                v = dp[y]
                if cur>v:
                    v=cur
                v+=row[y]
                dp[y]=v
                cur=v

        out.append(str(dp[Y]))
    sys.stdout.write('\n'.join(out)+'\n')

main()
