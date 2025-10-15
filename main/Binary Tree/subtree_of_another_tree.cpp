
// Time Complexity: O(m * n) where m and n are the number of nodes in the two trees
// Space Complexity: O(h) where h is the height of the tree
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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        //base condition
        if (!subRoot) return true;
        if (!root) return false;

        if(isSametree(root, subRoot)) {
            return true;
        } else {
            return (isSubtree(root->left, subRoot) or isSubtree(root->right, subRoot));
        }
    }

    bool isSametree(TreeNode* parent, TreeNode* child) {
        if (!parent and !child) return true;
        if (!parent or !child) return false;

        if (parent && child && parent->val == child->val) {
            return(isSametree(parent->left, child->left) and isSametree(parent->right, child->right));
        } else {
            return false;
        }
    }
};
