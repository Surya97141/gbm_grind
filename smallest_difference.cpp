#include <bits/stdc++.h>
using namespace std;

vector<int> smallestDifference(vector<int> arrayOne, vector<int> arrayTwo) {
  sort(arrayOne.begin(),arrayOne.end());
  sort(arrayTwo.begin(),arrayTwo.end());
   
  int lp=0;
  int rp=0;
  int smallest=numeric_limits<int>::max();
  int current=0;
  vector <int> smallestPair(2);
  while(lp<arrayOne.size() && rp<arrayTwo.size())
    {
      int ln=arrayOne[lp];
      int rn=arrayTwo[rp];
      int current=abs(ln-rn);
      if(ln<rn)
      {
        lp++;
      }
      else if(ln>rn)
      {
        rp++;
      }
      else
      {
         smallestPair[0]=ln;
         smallestPair[1]=rn;
         return smallestPair;
      }
      if(smallest>current)
      {
        smallest=current;
        smallestPair[0]=ln;
        smallestPair[1]=rn;
      }
    }
  return smallestPair;
}
