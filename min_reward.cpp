#include <vector>
using namespace std;

int minRewards(vector<int> scores) {
  int n=scores.size();
  vector<int> reward(n,1);
  for(int i=0;i<n-1;i++)
    {
      if(scores[i]<scores[i+1])
      {
        reward[i+1]=max(reward[i+1],reward[i]+1);
      }
    }
  for(int i=n-2;i>=0;i--)
    {
      if(scores[i]>scores[i+1])
      {
        reward[i]=max(reward[i],reward[i+1]+1);
      }
    }
  int total=0;
  for(int i=0;i<n;i++)
    {
      cout<<reward[i];
      total+=reward[i];
    }
  cout<<endl;
  return total ;
}
