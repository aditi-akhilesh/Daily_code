class Solution {
public:
    int characterReplacement(string s, int k) {
        //collect all the unique chars from string s

        unordered_set<char> freq(s.begin(), s.end());
        int res = 0;

        for (char c: freq) {
            int count = 0, l = 0;

            for (int r = 0; r < s.size(); r++) {
                if (s[r] == c) {
                    count++;
                }

                //fail proof, if invalidates the condition, then shrink the window
                if ((r - l + 1) - count > k) {
                    if (s[l] == c) {
                        count--;
                    }
                    l++;
                }

                res = max(res, r - l + 1);
            }
        }
        return res;
    }
};
