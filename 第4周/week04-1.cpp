//week04-1Basic 第6题 283. Move Zeroes，把0移到阵列的右边
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j = 0; // j 指向下一个非零元素应该放的位置

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                swap(nums[i], nums[j]); // 把非零元素换到前面
                j++;
            }
        }
    }
};
