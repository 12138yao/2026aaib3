#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int temp = n;
    int rev = 0;

    // 將數字反序
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }

    // 依格式輸出：原數+反序數=相加結果
    cout << n << "+" << rev << "=" << (n + rev) << endl;

    return 0;
}
