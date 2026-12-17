import sys

def main():
    data = sys.stdin.buffer.read().split()
    t = int(data[0]); idx=1

    opp = {ord('L'): ord('R'), ord('R'): ord('L'), ord('U'): ord('D'), ord('D'): ord('U')}
    horiz = {ord('L'), ord('R')}

    out = []
    for _ in range(t):
        n = int(data[idx]); s=data[idx+1]; idx+=2
        ans = 0
        run = 1

        for i in range(1, n):
            c, p = s[i], s[i-1]
            if opp[p] == c:
                ans+=run
            if (c in horiz) == (p in horiz):
                run+=1

            else:
                run=1

        out.append(str(ans))

    sys.stdout.write('\n'.join(out)+'\n')

main()