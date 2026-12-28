//week10-4
class Solution {
public:
    string multiply(string num1, string num2) {
        // 陷阱(2)：任何数乘 0 都是 0
        if (num1 == "0" || num2 == "0") return "0";

        int n = num1.size();
        int m = num2.size();
        vector<int> res(n + m, 0); // 乘积最多 n+m 位

        // 由后往前相乘
        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                int mul = (num1[i] - '0') * (num2[j] - '0') + res[i + j + 1];
                res[i + j + 1] = mul % 10; // 目前位留个位数
                res[i + j] += mul / 10;    // 进位加到前一位
            }
        }

        // 转回字串，同时陷阱(1)：跳过最高位可能多出来的 0
        string ans = "";
        int i = 0;
        while (i < res.size() && res[i] == 0) i++; // 避开前导 0
        for (; i < res.size(); i++) {
            ans += to_string(res[i]);
        }
        return ans.empty() ? "0" : ans;
    }
};
