#include<bits/stdc++.h>
using namespace std;

vector<vector<vector<int>>> primsAlgorithm(vector<vector<vector<int>>> edges) {
  int n=edges.size();
  vector<vector<vector<int>>> mst(n);

  vector<bool> visited(n, false);

  priority_queue<
      vector<int>,
      vector<vector<int>>,
      greater<vector<int>>
  >minHeap;

  visited[0] = true;

  for(auto edge : edges[0])
    {
      minHeap.push({edge[1], 0, edge[0]});
    }

    int edgesUsed = 0;

    while(!minHeap.empty() && edgesUsed < n-1)
      {
        auto top = minHeap.top();
        minHeap.pop();

        int weight = top[0];
        int from = top[1];
        int to = top[2];

        if (visited[to]) continue;

        visited[to] = true;
        edgesUsed++;

        mst[from].push_back({to, weight});
        mst[to].push_back({from, weight});

        for(auto edge : edges[to])
          {
            if(!visited[edge[0]])
            {
              minHeap.push({edge[1], to, edge[0]});
            }
          }
      }
  return mst;
 
}
#include<bits/stdc++.h>
using namespace std;

vector<vector<vector<int>>> primsAlgorithm(vector<vector<vector<int>>> edges) {
  int n=edges.size();
  vector<vector<vector<int>>> mst(n);

  vector<bool> visited(n, false);

  priority_queue<
      vector<int>,
      vector<vector<int>>,
      greater<vector<int>>
  >minHeap;

  visited[0] = true;

  for(auto edge : edges[0])
    {
      minHeap.push({edge[1], 0, edge[0]});
    }

    int edgesUsed = 0;

    while(!minHeap.empty() && edgesUsed < n-1)
      {
        auto top = minHeap.top();
        minHeap.pop();

        int weight = top[0];
        int from = top[1];
        int to = top[2];

        if (visited[to]) continue;

        visited[to] = true;
        edgesUsed++;

        mst[from].push_back({to, weight});
        mst[to].push_back({from, weight});

        for(auto edge : edges[to])
          {
            if(!visited[edge[0]])
            {
              minHeap.push({edge[1], to, edge[0]});
            }
          }
      }
  return mst;
 
}
