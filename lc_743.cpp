class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
      vector<vector<pair<int,int>>> graph(n+1);
      for(auto &t : times)
      {
        graph[t[0]].push_back({t[1], t[2]});
      }

      vector<int> dist(n+1, INT_MAX);
      dist[k]=0;

      priority_queue<
        pair<int, int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
        >minHeap;

        minHeap.push({0,k});

        while(!minHeap.empty())
        {
            auto top = minHeap.top();
            minHeap.pop();

            int time = top.first;
            int node = top.second;

            if(time>dist[node])continue;

            for(auto &edge : graph[node])
            {
                int nextNode = edge.first;
                int travelTime = edge.second;

                if(dist[nextNode] > time+travelTime)
                {
                    dist[nextNode] = time + travelTime;
                    minHeap.push({dist[nextNode], nextNode});
                }
            }
        }

        int ans=0;
        for(int i=1; i<=n; i++)
        {
            if(dist[i] == INT_MAX) return -1;
            ans = max(ans, dist[i]);
        }
        return ans;
    }
};