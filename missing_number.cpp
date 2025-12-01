#include<bits/stdc++.h>
using namespace std;

vector<int> missingNumbers(vector<int> nums) {
  sort(nums.begin(),nums.end());
  vector<int> t;
  int n=nums.size();
  int expected =1;
  int index=0;

  while(expected<=n+2)
    {
      if(index<n&&nums[index]==expected)
      {
        index++;
      }
      else
      {
        t.push_back(expected);
      }
      expected++;
    }
  return t;
}
