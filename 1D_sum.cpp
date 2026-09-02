class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        //nums.size saves variable space
        //we send the address to save memory overhead
        
        for(int i=1; i<nums.size();i++)
        {
            nums[i]+=nums[i-1];
        }
        return nums;
    }
};
