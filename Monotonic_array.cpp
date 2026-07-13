#include<bits/stdc++.h>
using namespace std;

bool isMonotonic(vector<int> array) {
  int n=array.size();
  bool isNonDecreasing=true;
  bool isNonIncreasing=true;
  for(int i=0;i<n;i++)
    {
      if(n==2)
      {
        return true;
      }
      if(array[i]<array[i-1])
      {
          isNonIncreasing=false;
      }
      if(array[i]>array[i-1])
      {
          isNonDecreasing=false;
      }
      if(!isNonIncreasing && !isNonDecreasing)
      {
          return false;
      }
    }
  return isNonDecreasing||isNonIncreasing;
}
