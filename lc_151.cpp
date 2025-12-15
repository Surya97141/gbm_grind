class Solution
{
public:
    string reverseWords(string s)
    {
        reverse(s.begin(), s.end());
        int n = s.length(), start = 0, end = 0;

        while (start < n)
        {
            while (start < n && s[start] == ' ')
                start++;
            if (start == n)
                break;

            if (end != 0)
            {
                s[end++] = ' ';
            }

            int wordStart = end;
            while (start < n && s[start] != ' ')
            {
                s[end++] = s[start++];
            }
            reverse(s.begin() + wordStart, s.begin() + end);
        }
        s.resize(end);
        return s;
    }
};