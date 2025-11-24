#include <vector>
using namespace std;

vector<vector<int>> fourNumberSum(vector<int> array, int targetSum) {
  unordered_map<int, vector<pair<int, int>>> allPairSums;
  vector<vector<int>> quadruplets;
  int n=array.size();

  for(int i=1;i<n-1;++i)
    {
      for(int j=i+1;j<n;++j)
        {
          int currentSum = array[i]+array[j];
          int difference=targetSum-currentSum;
            if(allPairSums.find(difference)!=allPairSums.end())
            {
              for(auto &pair : allPairSums[difference])
                {
                  quadruplets.push_back({pair.first, pair.second, array[i], array[j]});
                }
            }
        }
      for(int k=0;k<i;++k)
        {
          int pairSum=array[k]+array[i];
          allPairSums[pairSum].push_back({array[k],array[i]});
        }
    }
  return quadruplets;
}
