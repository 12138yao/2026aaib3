//week15-3 LeetCode 104. Maximum Depth of Binary Tree
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (root == nullptr) return 0; // 没有 node 深度为 0

        // 左右子树各自算深度，取比较大的那个 + 1（加上自己这一层）
        return max(maxDepth(root->left), maxDepth(root->right)) + 1;
    }
};
