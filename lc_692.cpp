#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> freq;
        for(const string& word:words)
        {
            freq[word]++;
        }
        auto cmp=[](const pair<int, string>& a, const pair<int, string>& b)
        {
            if(a.first!=b.first)
            {
                return a.first>b.first;
            }
            return a.second<b.second;
        };

        priority_queue<pair<int,string>, vector<pair<int, string>>, decltype(cmp)>pq(cmp);

        for(const auto& [word, count]:freq)
        {
            pq.push({count, word});
            if(pq.size()>k)
            {
                pq.pop();
            }
        }

        vector<string> result;
        while(!pq.empty())
        {
            result.push_back(pq.top().second);
            pq.pop();
        }

        reverse(result.begin(), result.end());
        return result;
    }
};