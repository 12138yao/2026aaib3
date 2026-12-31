// week16-3.cpp 學習計畫 Binary Tree 第3題
// LeetCode 94. Binary Tree Inorder Traversal 中序遍歷(左->根->右)
class Solution {
public:
    void helper(TreeNode* root, vector<int>& ans) { // 函式呼叫函式
        if (root == nullptr) return; // 終止條件：空樹就回頭
        helper(root->left, ans); // 先把左邊走完
        ans.push_back(root->val); // 再記錄根的值
        helper(root->right, ans); // 最後把右邊走完
    }
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans; // 準備一個 vector 裝答案
        helper(root, ans); // 發動函式呼叫函式
        return ans; // 傳回結果
    }
};
