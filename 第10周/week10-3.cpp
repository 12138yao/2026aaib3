//week10-3
class Solution {
public:
    double average(vector<int>& salary) {
        int min_sal = salary[0];
        int max_sal = salary[0];
        double sum = 0;

        for (int i = 0; i < salary.size(); i++) {
            if (salary[i] < min_sal) min_sal = salary[i]; // 找最小值
            if (salary[i] > max_sal) max_sal = salary[i]; // 找最大值
            sum += salary[i];                             // 加总所有薪水
        }

        // 扣掉最高与最低后，除以剩下的人数 (n - 2)
        return (sum - min_sal - max_sal) / (salary.size() - 2);
    }
};
