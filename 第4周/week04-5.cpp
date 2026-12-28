//week04-5 66. Plus One 把阵列当成数字的话，最右边加1，会变成多少?
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        for (int i = n - 1; i >= 0; i--) {
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            }
            digits[i] = 0; // carry over 1
        }
        // If we reach here, all digits were 9
        digits.insert(digits.begin(), 1);
        return digits;
    }
};
