#include<bits/stdc++.h>
using namespace std;
// zero sum subarray
bool zeroSumSubarray(vector<int> nums) {
  int n,sum=0;
  n=nums.size();
  unordered_set <int> s;
  s.insert(0);
  for(int i=0;i<n;i++)
    {
       

       if(s.find(sum)!=s.end())
       {
         return true;
       }
       s.insert(sum);
    }
  return false;
}
