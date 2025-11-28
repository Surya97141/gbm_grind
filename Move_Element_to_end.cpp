#include <vector>

using namespace std;

vector<int> moveElementToEnd(vector<int> array, int toMove) {
  int n=array.size();
  int left=0;
  int right=n-1;
  while(left<right)
    {
  while(left<right&&array[right]==toMove)
    {
      right--;
    }
      if(array[left]==toMove)
      {
        swap(array[left],array[right]);
      }
          else if(array[left]!=toMove)
          {
            left++;
          }
    }
  return array;
}
