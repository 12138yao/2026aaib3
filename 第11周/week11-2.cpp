//week11-2
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N; // 先读入有几个数字

    vector<int> a;
    int x;

    for (int i = 0; i < N; i++) {
        cin >> x;
        if (x % 2 != 0) { // 只留奇数
            a.push_back(x);
        }
    }

    // 倒过来的圈输出，每个数字后面都加一个空格
    for (int i = a.size() - 1; i >= 0; i--) {
        cout << a[i] << " ";
    }

    return 0;
}
