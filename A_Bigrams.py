import sys

def main():

    ip = sys.stdin.buffer.read().split()
    idx = 0
    t = int(ip[idx]); idx+=1
    results = []

    for _ in range(t):
        k = int(ip[idx]); idx+=1
        c = ip[idx: idx+k]
        c = list(map(int, c))
        idx+=k

        max_count = max(c)
        num_g = sum(1 for x in c if x>=2)

        if max_count >= 3 or num_g >=2:
            results.append("YES")

        else:
            results.append("NO") 

    print("\n".join(results))

main()               