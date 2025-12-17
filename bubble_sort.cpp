#include <vector>
using namespace std;

void swap(int i, int j, vector<int>& array);
vector<int> bubbleSort(vector<int> array) {
  bool isSorted = false;
  int counter = 0;

  while(!isSorted)
    {
      isSorted = true;

      for(int i=0; i<array.size()-1-counter; i++)
        {
          if(array[i] > array[i+1])
          {
            swap(i, i+1, array);
            isSorted = false;
          }
        }
      counter++;
    }
  return array;
}

void swap(int i, int j, vector<int>& array)
{
  int temp = array[i];
  array[i]=array[j];
  array[j]=temp;
}
