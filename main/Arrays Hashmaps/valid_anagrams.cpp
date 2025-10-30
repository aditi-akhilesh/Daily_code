class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        vector<vector<string>> ans;

        for (auto& str: strs) {
            vector<int> count(26,0);

            for (auto& s: str) {
                count[s - 'a']++;
            }
            string key = to_string(count[0]);
            for (int i = 1; i < 26; i++) {
                key += ',' + to_string(count[i]);
            }
            groups[key].push_back(str);
        }

        for (auto& group: groups) {
            ans.push_back(group.second);
        }
        return ans;
    }
};
