#include <vector>
using namespace std;

vector<int> sortedSquaredArray(vector<int> array) {
  vector<int> arr(array.size(),0);
   int left=0,i;
   int n=array.size();
   
   int right=n-1;
   for(i=array.size()-1;i>=0;i--)
   {
       if(abs(array[left])>abs(array[right]))
       {
        arr[i]=array[left]*array[left];
        left++;
       }
       else{
        arr[i]=array[right]*array[right];
        right--;
       }
   }
  return arr;
}
