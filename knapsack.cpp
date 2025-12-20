#include <bits/stdc++.h>
using namespace std;

vector<int> getKnapsackItems(vector<vector<int>>& dp, vector<vector<int>>& items)
{
  vector<int> sequence;
  int i = dp.size()-1;
  int c = dp[0].size()-1;

  while(i>0)
    {
      if(dp[i][c] == dp[i-1][c])
      {
        i--;
      }
      else
      {
        sequence.push_back(i-1);
        c -= items[i-1][1];
        i--;
      }
        if (c==0) break;
    }
  reverse(sequence.begin(), sequence.end());
  return sequence;

}

vector<vector<int>> knapsackProblem(vector<vector<int>> items, int capacity) {
    int n = items.size();   

    vector<vector<int>> dp(n+1, vector<int>(capacity+1, 0));

    for(int i=1; i<=n; i++)
      {
        int value = items[i-1][0];
        int weight = items[i-1][1];

        for(int c=0; c<=capacity; c++)
          {
            if(weight > c)
            {
              dp[i][c] = dp[i-1][c];
            }
            else
            {
              dp[i][c] = max(dp[i-1][c], dp[i-1][c-weight]+value);
            }
          }
      }
  vector<vector<int>> result;
  result.push_back({dp[n][capacity]});
  result.push_back(getKnapsackItems(dp, items));
  return result;
  };

