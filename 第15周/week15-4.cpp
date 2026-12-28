//week15-4
#include <climits>
class Solution {
public:
    int minDepth(TreeNode* root) {
        if (root == nullptr) return 0; // 空树深度 0

        // 自己是叶子（左右都空），深度为 1
        if (root->left == nullptr && root->right == nullptr) return 1;

        int ans = INT_MAX;
        // 只有左边有子树，就从左边找最小深度
        if (root->left != nullptr) {
            ans = min(ans, minDepth(root->left));
        }
        // 只有右边有子树，就从右边找最小深度
        if (root->right != nullptr) {
            ans = min(ans, minDepth(root->right));
        }

        return ans + 1;
    }
};
