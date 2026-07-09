import sys 

def solve():

    data = sys.stdin.buffer.read().split()
    idx = 0
    t = int(data[idx]); idx+=1
    out = []
    for _ in range(t):
        n = int(data[idx]); idx+=1
        a = data[idx:idx+n]; idx+=n
        b = data[idx:idx+n]; idx+=n
        a = list(map(int, a))
        b = list(map(int, b))
        ok = True
        sa = 0
        sb = 0
        for i in range(n):
            sa += a[i]
            sb += b[i]
            if sb<sa:
                ok = False
                break

        out.append("YES" if ok else "NO")
    print("\n".join(out))
solve()             