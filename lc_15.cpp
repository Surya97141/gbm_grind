class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        
        for(int i = 0; i < n - 2; i++) {
            if(i > 0 && nums[i] == nums[i-1]) continue;
            int l = i + 1, r = n - 1;
            
            while(l < r) {
                int s = nums[i] + nums[l] + nums[r];
                if(s == 0) {
                    result.push_back({nums[i], nums[l], nums[r]});
                    do { l++; } while(l < r && nums[l] == nums[l-1]);
                    do { r--; } while(l < r && nums[r] == nums[r+1]);
                }
                else if(s < 0) l++;
                else r--;
            }
        }
        return result;
    }
};