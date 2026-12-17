import sys

def main():
    data = sys.stdin.buffer.read().split()
    t = int(data[0]); idx = 1

    out = []
    for _ in range(t):
        n = int(data[idx]); m=int(data[idx+1]); S = int(data[idx+2])-1; idx+=3

        h = list(map(int, data[idx:idx+n])); idx+=n

        adj = [[] for _ in range(n)]

        for _ in range(m):
            u = int(data[idx])-1; v = int(data[idx+1])-1; idx+=2
            adj[u].append(v); adj[v].append(u)

        sadj = [[] for _ in range(n)]
        for k in sorted(range(n), key=h.__getitem__):
            for v in adj[k]:
                sadj[v].append(k)
        dist = [-1]*n; ptr=[0]*n
        dist[S] = 0; q=[S]; head = 0

        while head<len(q):

            u = q[head]; head+=1
            d = dist[u] + 1; hu=h[u]

            for v in sadj[u]:
                hv = h[v]
                if hv>hu:
                    break
                if dist[v]<0:
                    dist[v] = d; q.append(v)

                T=2*hu-hv

                lst = sadj[v]; p=ptr[v]; L = len(lst)
                while p<L and h[lst[p]]<=T:
                    k = lst[p]
                    if dist[k]<0:
                        dist[k] = d; q.append(k)

                    p+=1
                ptr[v]=p

        out.append(' '.join(map(str, dist)))
    sys.stdout.write('\n'.join(out)+'\n')


main()



    
                