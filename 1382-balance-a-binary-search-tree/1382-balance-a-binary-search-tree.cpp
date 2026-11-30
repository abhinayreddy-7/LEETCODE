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
    vector<int> sortedVals;

    // Helper to perform in-order traversal and collect values in sorted order
    void inorder(TreeNode* root) {
        if (!root) return;
        inorder(root->left);
        sortedVals.push_back(root->val);
        inorder(root->right);
    }

    // Helper to build a balanced BST from sorted values
    TreeNode* buildBalancedBST(int left, int right) {
        if (left > right) return nullptr;

        int mid = left + (right - left) / 2;
        TreeNode* root = new TreeNode(sortedVals[mid]);

        root->left = buildBalancedBST(left, mid - 1);
        root->right = buildBalancedBST(mid + 1, right);

        return root;
    }

public:
    TreeNode* balanceBST(TreeNode* root) {
        sortedVals.clear();
        inorder(root);
        return buildBalancedBST(0, sortedVals.size() - 1);
    }
};