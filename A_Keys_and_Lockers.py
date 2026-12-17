t = int(input())

for _ in range(t):
    n = int(input())
    ar = list(map(int,input().split()))

    wh = [x for x in ar if x%3!=2]

    if wh:
        print(min(wh))

    else:
        print(-1)