class Solution {
    void expand(string s, int l, int r, int &count) {
        int n = s.size();

        while(l >= 0 && r < n && s[l] == s[r]) {
            count ++;
            l --;
            r ++;
        }
    }
public:
    int countSubstrings(string s) {
        int count = 0;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            expand(s, i, i, count);
            expand(s, i, i + 1, count);
        }

        return count;
    }
};
