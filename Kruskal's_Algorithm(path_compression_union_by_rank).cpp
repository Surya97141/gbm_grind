#include<bits/stdc++.h>
using namespace std;

int find(int vertex, vector<int> & parents)
  {
    if(vertex!=parents[vertex])
    {
      parents[vertex]=find(parents[vertex], parents);
    }
    return parents[vertex];
  }

void unionSet(int root1, int root2, vector<int> & parents, vector<int> &ranks)
{
  if(ranks[root1]<ranks[root2])
  {
    parents[root1]=root2;
  }
  else if(ranks[root1]>ranks[root2])
  {
    parents[root2]=root1;
  }
  else
  {
    parents[root2]=root1;
    ranks[root1]++;
  }
}

vector<vector<vector<int>>> kruskalsAlgorithm(vector<vector<vector<int>>> edges
) {

  vector<vector<int>> edgeList;

  for(int sourceIndex=0; sourceIndex<edges.size(); sourceIndex++)
    {
      for(auto edge : edges[sourceIndex])
        {
          if(edge[0]>sourceIndex)
          {
            edgeList.push_back({
              sourceIndex,edge[0],edge[1]
            });
          }
        }
    }

  sort(edgeList.begin(), edgeList.end(), [](vector<int> &a, vector<int> &b)
    {
      return a[2]<b[2];
    });

  vector<int> parents(edges.size());
  vector<int> ranks(edges.size(), 0);

  for(int i=0;i<edges.size(); i++)
    {
      parents[i]=i;
    }

  vector<vector<vector<int>>> mst(edges.size());

  for(auto edge:edgeList)
  {
    int vertex1Root=find(edge[0], parents);
    int vertex2Root=find(edge[1], parents);

    if(vertex1Root!=vertex2Root)
    {
      mst[edge[0]].push_back({edge[1],edge[2]});
      mst[edge[1]].push_back({edge[0],edge[2]});

      unionSet(vertex1Root, vertex2Root, parents ,ranks);
    }
  }
  return mst;
}
