#include <bits/stdc++.h>
using namespace std;

int nonConstructibleChange(vector<int> coins) {
    //Sorting is done in O(log n)
    
    sort(coins.begin(),coins.end());
  int a =0;
     for(int i=0;i<coins.size();i++)
       {
          if(coins[i]>a+1)
           {
             return a+1;
           }
           a+=coins[i];
          
       }
  return a+1;
}
