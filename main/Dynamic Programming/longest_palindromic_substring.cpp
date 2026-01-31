class Solution {
    void helper(string s, int& bestL, int& bestLen, int l, int r) {
        int n = (int)s.size();

        while(l >= 0 && r < n && s[l] == s[r]) {
            l--;
            r++;
        }

        if ((r - l - 1) > bestLen) {
            bestLen = r - l - 1;
            bestL = l + 1;
        }
    }
public:
    string longestPalindrome(string s) {
        int n = (int)s.size();
        int bestL = 0, bestLen = 0;

        for (int i = 0; i < n; i++) {
            helper(s, bestL, bestLen, i, i);
            helper(s, bestL, bestLen, i, i+1);
        }
        return s.substr(bestL, bestLen);
    }
};

