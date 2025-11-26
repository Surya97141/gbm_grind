#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>
using namespace std;

bool isOutOfOrder(int i, int num, const vector<int>& array)
{
    if(i==0)
    {
      return num>array[i+1];
    }
    if(i==array.size()-1)
    {
      return num<array[i-1];
    }
    return num > array[i+1] || num<array[i-1];
}

vector <int> subarraySort(const vector<int>& array)
{
  double minOutOfOrder = numeric_limits<double>::infinity();
  double maxOutOfOrder = -numeric_limits<double>::infinity();
  for(int i=0; i<array.size(); i++)
    {
      int num=array[i];
      if(isOutOfOrder(i, num, array))
      {
        minOutOfOrder = min(minOutOfOrder, (double)num);
        maxOutOfOrder = max(maxOutOfOrder, (double)num);
      }
    }
  if(minOutOfOrder == numeric_limits<double>::infinity())
    return {-1, -1};

  int subarrayLeftIdx = 0;
  while(minOutOfOrder >= array[subarrayLeftIdx])
    {
      subarrayLeftIdx++;
    }
  int subarrayRightIdx = array.size()-1;
  while(maxOutOfOrder <= array[subarrayRightIdx])
    {
      subarrayRightIdx--;
    }
  return {subarrayLeftIdx, subarrayRightIdx};
}