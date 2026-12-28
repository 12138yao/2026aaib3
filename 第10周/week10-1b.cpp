//week10-1b 数学版
class Solution {
public:
    int countOdds(int low, int high) {
        int len = high - low + 1; // 范围内的整数总个数
        int ans = len / 2;        // 每 2 个连续整数必有 1 个奇数
        // 若总个数是奇数（头尾奇偶性相同），且头是奇数
        if (len % 2 != 0 && low % 2 != 0) {
            ans++;
        }
        return ans;
    }
};
