using namespace std;

class Solution {
public:
     
    int find(int v, vector<int> &parent) {
        if (v != parent[v])
            parent[v] = find(parent[v], parent);
        return parent[v];
    }

    
    void unionSet(int a, int b, vector<int> &parent, vector<int> &rank) {
        if (rank[a] < rank[b]) parent[a] = b;
        else if (rank[a] > rank[b]) parent[b] = a;
        else {
            parent[b] = a;
            rank[a]++;
        }
    }

 
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();

         
        vector<vector<int>> edgeList;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int cost = abs(points[i][0] - points[j][0]) +
                           abs(points[i][1] - points[j][1]);
                edgeList.push_back({i, j, cost});
            }
        }

         
        sort(edgeList.begin(), edgeList.end(),
             [](vector<int>& a, vector<int>& b) {
                 return a[2] < b[2];
             });

         
        vector<int> parent(n), rank(n, 0);
        for (int i = 0; i < n; i++) parent[i] = i;

        
        int totalCost = 0;
        int edgesUsed = 0;

        for (auto &edge : edgeList) {
            int u = edge[0];
            int v = edge[1];
            int wt = edge[2];

            int rootU = find(u, parent);
            int rootV = find(v, parent);

            if (rootU != rootV) {
                unionSet(rootU, rootV, parent, rank);
                totalCost += wt;
                edgesUsed++;

                if (edgesUsed == n - 1) break;  
            }
        }

        return totalCost;
    }
};