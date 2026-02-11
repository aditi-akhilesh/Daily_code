class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict (wordDict.size());

        for (auto& word: wordDict) {
            dict.insert(word);
        }

        int maxLen = 0;
        for (auto& w : wordDict) {
            maxLen = max(maxLen, (int)w.size());
        }

        //create memory
        vector<bool> dp(s.size() + 1, false);
        dp[0] = true; //indicates empty string
        //dp[i] represents if the string till length i is a valid substring

        for (int i = 1; i < dp.size(); i++) {
            for (int j = i - 1; j >= max(0, i - maxLen); j--) {
                string part = s.substr(j, i - j);
                if (dp[j] && dict.count(part)) {
                    dp[i] = true;
                    break;
                }
            }
        }
        return dp[dp.size() - 1];
    }
};
