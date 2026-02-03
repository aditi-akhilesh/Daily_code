//tree based architecture
//create the relationship b4 solving
class Solution {
public:
    int numDecodings(string s) {
        if (s[0] == '0') return 0;
        int n = s.size();

        vector<int> dp(n + 1, 0);

        dp[0] = 1;
        dp[1] = 1;

        for (int i = 2; i <= n; i++) {
            if (s[i - 1] > '0') {
                dp[i] += dp[i - 1];
            } 

            if ((s[i - 2] == '1' and s[i - 1] >= 0) or (s[i - 2] == '2' and s[i - 1] >= '0' and s[i - 1] < '7')) {
                dp[i] += dp[i - 2];
            }
            //cout << "i:" << i << " dp[i]:" << dp[i] << '\n';
        }
        return dp[n];
    }
};

/*
1. check the first element, if 0, then return invalid
2. create a vcetor<int> dp
3. the first element would be 1 : no. of ways to decode an empty string = 1
4. second element, verify the first element of the string, 1
5. iterate through the seconf element of the string till last
6.  if single element valid: dp[i] += dp[i - 1]
7. if s[i] + s[i-1] valid, then dp[i] += dp[i - 2]
8. outside loop, return dp[n]
*/