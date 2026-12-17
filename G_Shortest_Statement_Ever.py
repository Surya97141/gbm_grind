import sys

MOD = 10**9 + 7

def main():
    data = sys.stdin.buffer.read().split()
    t = int(data[0])
    ns = [int(v) for v in data[1:1 + t]]
    N = max(ns)

    # small sieve: phi up to L only
    L = min(N, 300000)
    phi = list(range(L + 1))
    for p in range(2, L + 1):
        if phi[p] == p:                                   # p is prime
            phi[p::p] = [x - x // p for x in phi[p::p]]
    phi[0] = 0
    Ps = [0] * (L + 1)     # Ps[m] = sum_{k<=m} phi(k)
    Es = [0] * (L + 1)     # Es[m] = sum_{k<=m} phi(2k)
    sp = se = 0
    for k in range(1, L + 1):
        f = phi[k]
        sp += f
        se += f if k & 1 else 2 * f
        Ps[k] = sp
        Es[k] = se

    memoP = {}
    def Phi(m):                                           # Du's sieve
        if m <= L:
            return Ps[m]
        if m in memoP:
            return memoP[m]
        res = m * (m + 1) // 2
        l = 2
        while l <= m:
            q = m // l
            r = m // q
            res -= (r - l + 1) * Phi(q)
            l = r + 1
        memoP[m] = res
        return res

    memoE = {}
    def Esum(m):                                          # E(m) = Phi(m) + E(m // 2)
        if m <= L:
            return Es[m]
        if m in memoE:
            return memoE[m]
        res = Phi(m) + Esum(m // 2)
        memoE[m] = res
        return res

    out = []
    for n in ns:
        total = 0
        l = 1
        prevP = prevE = 0                                 # Phi(l-1), E(l-1)
        while l <= n:
            q = n // l
            r = n // q
            h = (q + 1) >> 1
            curP = Phi(r); curE = Esum(r)
            total += (curP - prevP) % MOD * (q * q % MOD * q % MOD)
            total += (curE - prevE) % MOD * (h * h % MOD * h % MOD)
            prevP, prevE = curP, curE
            l = r + 1
        out.append(total % MOD)
    sys.stdout.write('\n'.join(map(str, out)) + '\n')

main()