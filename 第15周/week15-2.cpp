//week15-2
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int sum = 0;
    // 从 1 开始，每次加 2（只加奇数），直到 2*n+1
    for (int i = 1; i <= 2 * n + 1; i += 2) {
        sum += i;
    }

    // 依题目要求格式印出 f(n)=总和
    cout << "f(" << n << ")=" << sum;

    return 0;
}
