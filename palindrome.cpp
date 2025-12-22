using namespace std;

bool isPalindrome(string str) {
    int n=str.size();
    int left=0;
    int right = n-1;
    while(left<right)
      {
         if(str[left] != str[right])
         {
           return false;
         }
        left++;
        right--;
      }
  return true;
}
