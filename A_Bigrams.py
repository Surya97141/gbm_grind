import sys
def main():
    // this one splits the input after reading input from input buffer
    ip = sys.stdin.buffer.read().split()
    idx = 0
    t = int(ip[idx]); idx+=1
    result = []
    for _ in range(t):
        k = int(ip[idx]); idx+=1
        c = ip[idx: idx+k]
        c = list(map(int, c))
        idx+=k
        max_count = max(c)
        num_g = sum(1 for x in c if x>=2)

        if max_count >= 3 or num_g >=2:
            result.append("YES")
        else:
            result.append("NO") 

    print("\n".join(result))

main()               
