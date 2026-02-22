class Solution{
    public:
    int numRescueBoats(vector<int>& people, int limit)
    {
        sort(people.begin(), people.end());

        int l=0;
        int right= people.size()-1;
        int boats=0;
        while(l<=right)
        {
            if(people[l] + people[right] <=limit){
                l++;
            }
            right--;
            left++;
        }
        return boats;
    }
}