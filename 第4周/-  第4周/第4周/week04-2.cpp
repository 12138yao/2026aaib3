//week04-2 SOIT106_ADVANCE_012 进阶题：阵列找出现次数
#include <iostream>
using namespace std;

int main() {
    int arr[20];
    int n = 0;
    int x;

    // 逐一读入正整数，直到输入 0 结束
    while (cin >> x && x != 0) {
        arr[n++] = x;
    }

    // 再读入要寻找的正整数
    int target;
    cin >> target;

    // 计算出现次数
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    cout << count << endl;
    return 0;
}
