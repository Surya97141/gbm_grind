import sys

def main():
    data = sys.stdin.read().split()

    idx = 0
    t = int(data[idx]); idx+=1
    out = []

    for _ in range(t):
        n = int(data[idx]); x = int(data[idx+1]); idx+=2

        a = data[idx:idx+n]; idx+=n
        prev = 0
        res = []

        ok=True
        for v in a:
            v = int(v)
            best = -1
            op = ''
            for val, ch in ((v, '-'), (v+x, '+'), (v*x, '*')):
                if val>= prev and (best==-1 or val<best):
                    best = val
                    op=ch

            if best == -1:
                ok = False
                break

            prev = best
            res.append(op)

        out.append(''.join(res) if ok else '-1')
    sys.stdout.write('\n'.join(out)+'\n')


main()
