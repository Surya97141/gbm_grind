using namespace std;

int majorityElement(vector<int> array) {
  //vector int array
  int n=array.size();
  int t=n/2;
  unordered_map<int, int> freq;
  for(int num: array)
    {
       freq[num]++;
    }
  for(auto p:freq)
    {
      if(p.second>t)
      {
        return p.first;
      }
    }
  return -1;
}
