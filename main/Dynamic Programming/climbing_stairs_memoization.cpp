//top-down or memoization approach
class Solution {
private:
    int helper(int n, vector<int>& mem) {
        if (n <= 2) return n;

        if (mem[n] != -1) {
            return mem[n];
        }

        mem[n] = helper(n - 1, mem) + helper(n - 2, mem);
        return mem[n];
    }
public:
    int climbStairs(int n) {
        vector<int> mem(n+1, -1);

        return helper(n, mem);
    }
};
