 // Definition for a binary tree node.
  struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };

class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int count = 0;
        dfs(root, count);
        return count;
    }
private:
    int dfs(TreeNode* root, int& count) {
        if (!root) {
            return 0;
        }

        int leftMaxCount = max(dfs(root->left, count), 0);
        int rightMaxCount = max(dfs(root->right, count), 0);
        //cout << "root:" << root->val << " l:" << leftMaxCount << " r:" << rightMaxCount << '\n';
        //cout << "count:" << count << " nodeSum:" << leftMaxCount + rightMaxCount << '\n';
        count = max(count, leftMaxCount + rightMaxCount);

        return 1 + max(leftMaxCount, rightMaxCount);
    }
};