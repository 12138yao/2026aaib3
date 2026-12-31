// week16-4.cpp 學習計畫 Binary Tree 第4題
// LeetCode 226. Invert Binary Tree 翻轉二元樹
// 方法3：利用「函式呼叫函式」簡化問題，持續去做
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) return nullptr; // 終止條件
        TreeNode* left = invertTree(root->left); // 先把左邊的樹翻好
        TreeNode* right = invertTree(root->right); // 再把右邊的樹翻好
        root->left = right; // 左右交換
        root->right = left;
        return root; // 傳回翻好的樹
    }
};
