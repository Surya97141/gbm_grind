#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> threeNumberSum(vector<int> array, int targetSum) {
  int n=array.size();
  sort(array.begin(),array.end());
  int l,r,start=0,s=0;
  vector<int> temp;
  vector<vector<int>> bigvector;
  for(int i=0;i<n;i++)
  {
  l=i+1;
  r=n-1;
  

  while(l<r)
  {
      s=array[i]+array[l]+array[r];
      if(s==targetSum)
      {
                bigvector.push_back({array[i],array[l],array[r]});
                l++;
                r--;
      }
      else if(s<targetSum)
      {
                l++;
      }
      else
      {
                r--;
      }
  }
  }
  return bigvector;
  
}
