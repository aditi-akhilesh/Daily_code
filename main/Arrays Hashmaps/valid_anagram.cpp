class Solution {
public:
    bool isAnagram(string s, string t) {
        
        if(s.size() != t.size()) {
            return false;
        }

        unordered_map<char, int> wordS, wordT;

        for (int i = 0; i < s.size(); i++) {
            wordS[s[i]]++;
            wordT[t[i]]++;
        }
        return wordS == wordT;
    }
};