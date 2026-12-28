//week10-1a 暴力版
class Solution {
public:
    int countOdds(int low, int high) {
        int count = 0;
        for (int i = low; i <= high; i++) {
            if (i % 2 != 0) { // 判断是否为奇数
                count++;
            }
        }
        return count;
    }
};
