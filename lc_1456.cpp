class Solution
{
public:
    int maxVowels(string s, int k)
    {
        int vowelCount = 0;
        int maxCount = 0;

        for (int right = 0; right < s.size(); right++)
        {
            if (s[right] == 'a' || s[right] == 'e' || s[right] == 'i' || s[right] == 'o' || s[right] == 'u')
            {
                vowelCount++;
            }

            if (right >= k)
            {
                if (s[right - k] == 'a' || s[right - k] == 'e' || s[right - k] == 'i' || s[right - k] == 'o' || s[right - k] == 'u')
                {
                    vowelCount--;
                }
            }

            if (right >= k - 1)
            {
                maxCount = max(maxCount, vowelCount);
            }
        }
        return maxCount;
    }
};