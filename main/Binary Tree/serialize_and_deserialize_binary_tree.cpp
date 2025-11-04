
 // Definition for a binary tree node.
  struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };


class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string serialData;
        serializeHelper(root, serialData);
        return serialData;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        queue<string> nodes;
        string current = "";

        for (char c : data) {
            if (c == ',') {
                nodes.push(current);
                current = "";
            } else {
                current += c;
            }
        }

        return deserializeHelper(nodes);
    }
private:
    void serializeHelper(TreeNode* root, string& data) {
        if(!root) {
            data += "N,";
            return;
        }

        data += to_string(root->val) + ',';
        serializeHelper(root->left, data);
        serializeHelper(root->right, data);
    }

    TreeNode* deserializeHelper(queue<string>& nodes) {
        string node = nodes.front();
        nodes.pop();

        if(node == "N") {
            return nullptr;
        }

        TreeNode* root = new TreeNode(stoi(node));
        root->left = deserializeHelper(nodes);
        root->right = deserializeHelper(nodes);

        return root;
    }
};
