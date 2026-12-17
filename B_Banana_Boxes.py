 

import heapq

t=int(input())
for _ in range(t):
    n = int(input())
    p = list(map(int, input().split()))

    heap=[]

    for i, x in enumerate(p, 1): #we want the index to start from 1 and not zero
        heapq.heappush(heap,(-x, i))

    current = 1
    dist = 0

    while heap:
        value, j = heapq.heappop(heap)
        dist += abs(current-j)
         

        current=j

    print(dist)

