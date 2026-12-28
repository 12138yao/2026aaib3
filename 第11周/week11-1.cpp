/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
//week11-1
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        vector<int> a;
        ListNode* now = head;

        // 小工具：把每个 node 的值存出来
        while (now != nullptr) {
            a.push_back(now->val);
            now = now->next;
        }

        // 小工具：准备一个放 999 的假节点 ans
        ListNode* ans = new ListNode(999);
        ListNode* cur = ans;

        // 倒过来的圈，把值从后面塞回来
        for (int i = a.size() - 1; i >= 0; i--) {
            cur->next = new ListNode(a[i]);
            cur = cur->next;
        }
        return ans->next;
    }
};
