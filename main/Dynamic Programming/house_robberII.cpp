class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if (n == 1) return nums[0];
        if (n == 2) return max(nums[0], nums[1]);
        if (n == 3) {
            return max(max(nums[0], nums[1]), nums[2]);
        }

        vector<int> dp1(n - 1);
        vector<int> dp2(n - 1);

        dp1[0] = nums[0];
        dp1[1] = max(nums[0], nums[1]);

        dp2[0] = nums[1];
        dp2[1] = max(nums[1], nums[2]);

        for (int i = 2; i < n - 1; i++) {
            dp1[i] = max(dp1[i - 1], dp1[i - 2] + nums[i]);
        }
        for (int i = 3; i < n; i++) {
            dp2[i - 1] = max(dp2[i - 2], dp2[i - 3] + nums[i]);
        }

        return max(dp1[n - 2], dp2[n - 2]);

    }
};

/*
issues faced: indexing, write down proper indexing you are gonn ause with examples.
TC: O(N) */