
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
    bool isValidBST(TreeNode* root) {
        return isValid(root, LONG_MIN, LONG_MAX);
    }

    bool isValid(TreeNode* node, long lower, long upper) {

        if (!node) return true;

        if (node->val <= lower || node->val >= upper) {
            return false;
        }

        return (isValid(node->left, lower, node->val) and 
            isValid(node->right, node->val, upper));
    }
};

/*things i learned:
- use LONG_MIN and LONG_MAX to avoid overflow issues
- pass down the valid range for each node while traversing the tree
- check if the current node's value is within the valid range
*/