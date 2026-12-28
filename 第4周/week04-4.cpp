//week04-4 896. Monotonic Array 无聊单调的阵列
class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        bool inc = true;  // 预设为递增
        bool dec = true;  // 预设为递减

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] > nums[i - 1]) dec = false; // 出现上升，就不可能递减
            if (nums[i] < nums[i - 1]) inc = false; // 出现下降，就不可能递增
        }

        return inc || dec;
    }
};
