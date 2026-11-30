/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    int preIndex = 0;
    unordered_map<int, int> postMap;

    TreeNode* helper(vector<int>& preorder, vector<int>& postorder, int left, int right) {
        if (left > right || preIndex >= preorder.size()) {
            return nullptr;
        }

        TreeNode* root = new TreeNode(preorder[preIndex++]);

        // If this subtree has only one node, return it
        if (left == right || preIndex >= preorder.size()) {
            return root;
        }

        // Find the boundary of the left subtree in postorder
        int postIndex = postMap[preorder[preIndex]];

        // Recursively build left and right subtrees
        root->left = helper(preorder, postorder, left, postIndex);
        root->right = helper(preorder, postorder, postIndex + 1, right - 1);

        return root;
    }

public:
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        preIndex = 0;
        postMap.clear();

        for (int i = 0; i < postorder.size(); i++) {
            postMap[postorder[i]] = i;
        }

        return helper(preorder, postorder, 0, postorder.size() - 1);
    }
};