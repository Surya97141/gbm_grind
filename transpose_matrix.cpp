#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> transposeMatrix(vector<vector<int>> matrix) {
  int r=matrix.size();
  int c=matrix[0].size();
  vector<vector<int>> trans(c, vector<int>(r));
  for(int i=0;i<r;i++)
    {
      for(int j=0;j<c;j++)
        {
          trans[j][i]=matrix[i][j];
        }
    }
  return trans;
}
