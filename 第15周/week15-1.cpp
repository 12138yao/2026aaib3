//week15-1
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(), arr.end()); // 先由小到大排序
        int diff = arr[1] - arr[0]; // 计算第一组差值
        for (int i = 2; i < arr.size(); i++) {
            if (arr[i] - arr[i - 1] != diff) {
                return false; // 差值不同就不是等差数列
            }
        }
        return true;
    }
};
