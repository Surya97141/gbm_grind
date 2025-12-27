class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> result;
        
        int n=s.size();
        int k=p.size();

        if(n<k) return result;

        vector<int> freqP(26,0);
        vector<int> freqW(26,0);

        for(char c:p)
        {
            freqP[c-'a']++;
        }
        int left=0;

        for(int right=0; right<n; right++)
        {
            freqW[s[right] - 'a']++;

            if(right-left+1>k)
            {
                freqW[s[left] - 'a']--;
                left++;
            }

            if(right-left+1 == k)
            {
                if(freqW == freqP)
                {
                    result.push_back(left);
                }
            }
        }

        return result;
    }
};