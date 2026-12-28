//week07-2 682. Baseball Game
class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> record; // 用来记录目前有效的分数

        for (const string& op : operations) {
            if (op == "+") {
                int n = record.size();
                // 新增前两笔分数的和
                record.push_back(record[n - 1] + record[n - 2]);
            }
            else if (op == "D") {
                // 新增前一笔分数的两倍
                record.push_back(record.back() * 2);
            }
            else if (op == "C") {
                // 删除前一笔分数
                record.pop_back();
            }
            else {
                // 如果是数字字串，转成整数后加入
                record.push_back(stoi(op));
            }
        }

        // 计算总和
        int sum = 0;
        for (int score : record) {
            sum += score;
        }
        return sum;
    }
};
