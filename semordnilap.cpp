using namespace std;

vector<vector<string>> semordnilap(vector<string> words)
{
    unordered_set<string> wordSet(words.begin(), words.end());

    vector<vector<string>> semordnilapPairs;

    for (const string &word : words)
    {
        string reverse = word;
        std::reverse(reverse.begin(), reverse.end());
        if (wordSet.find(reverse) != wordSet.end() && reverse != word)
        {
            semordnilapPairs.push_back({word, reverse});

            wordSet.erase(word);
            wordSet.erase(reverse);
        }
    }
    return semordnilapPairs;
}
