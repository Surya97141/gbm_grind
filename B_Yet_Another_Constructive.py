t = int(input())

for _ in range(t):
    n, k, m = map(int, input().split())

    if k> m or k>n:
        print("NO")
        continue

    print("YES")

    a = [0]
    for i in range(1, n+1):
        if i<k:
            a.append(i)
        elif i==k:
            a.append(0)    
        else:
            a.append(a[i-k])

    ans = []

    for i in range(1, n+1):
        x = (a[i] - a[i-1]) % m

        if x == 0:
            x = m

        ans.append(x)

    print(*ans)                    