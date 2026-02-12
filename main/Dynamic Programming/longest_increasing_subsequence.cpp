class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n, 1);
        int ans = 1;

        for (int i = n - 2; i >= 0; i--) {
            for (int j = i + 1; j < n; j++) {
                if (nums[i] < nums[j]) {
                    dp[i] = max(dp[i], 1 + dp[j]);
                }
            }
            ans = max(ans, dp[i]);
        }
        return ans;
    }
};

/*
n 
dp vec<int> size = n
dp[n - 1] = 1;
int temp = nums[n -1];
for: i from n-2 till 0
    for j: i + 1 till n;
        check if any jth element is > i th
            if yes then inceremnt the dp at j, and put that into dp[i]
            do this for all values greater than nums[i]
            dp[i] shoudl store the max

        after getting dp[i], calculate ans, max of itself and dp[i]

return ans
    
        
*/