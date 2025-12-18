#include <vector>
using namespace std;

void swapElements(int i, int j, vector<int>& array)
{
  int temp = array[i];
  array[i] = array[j];
  array[j] = temp;
}

vector<int> insertionSort(vector<int> array) {
  int n=array.size();

  for(int i=1;i<n;i++)
    {
      int j=i;
      while(j>0 && array[j]<array[j-1])
        {
          swapElements(j,j-1,array);
          j--;
        }
    }
  return array;
}
