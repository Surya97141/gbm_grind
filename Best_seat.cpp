using namespace std;

int bestSeat(vector<int> seats) {
  int n=seats.size();
 
  for(int i=0;i<n;i++)
    {
      if(seats[i]==0&&seats[i-1]==seats[i]&&seats[i]==seats[i+1])
      {
                  int r=(i+(i-2))/2;
                  return r;
                  break;
      }
      else if(seats[i]==0&&seats[i]==seats[i+1]&&seats[i]!=seats[i-1])
      {
                return i;
                break;
      }
      else if(seats[i]==0&&seats[i]!=seats[i+1]&&seats[i]!=seats[i-1])
      {
        return i;
      }
      else
      {
        return -1;
      }
    }

}
