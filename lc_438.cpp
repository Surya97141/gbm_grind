class Solution{
    public:
        vector<int> result;
        if(p.size()>s.size()) return result;

        vector<int> need(26,0), window(26,0);

        for(char c:t)
        {
            need[c - 'a']++;
        }

        int left=0, right = 0;

        int windowSize = p.size();

        while(right<s.size())
        {
            window[s[right] - 'a']--;
            left++;

            if(left-right > windowSize)
            {
                window[s[left] - 'a']--;
                left++;
            }

            if(right-left == windowSize && window == need)
            {
                result.push_back(left);
            }
        }
        return result;

}