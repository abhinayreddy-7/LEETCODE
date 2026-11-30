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
public:
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        vector<TreeNode*> stk;

        for (int num : nums) {
            TreeNode* curr = new TreeNode(num);

            // Pop smaller elements and attach as left child
            while (!stk.empty() && stk.back()->val < num) {
                curr->left = stk.back();
                stk.pop_back();
            }

            // Attach curr as right child of the remaining top element
            if (!stk.empty()) {
                stk.back()->right = curr;
            }

            stk.push_back(curr);
        }

        return stk.front(); // Root is the first/largest element in the stack
    }
};