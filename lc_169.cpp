class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        int n = nums.size(), threshold = n / 2;
        
        for (int num : nums) {
            freq[num]++;
        }
        
        for (auto& p : freq) {
            if (p.second > threshold) {
                return p.first;
            }
        }
        return -1; // Won't reach due to problem guarantee
    }
};