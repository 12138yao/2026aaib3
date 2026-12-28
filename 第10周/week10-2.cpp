//week10-2
#include <iostream>
using namespace std;

// 判断是否为质数的函数
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false; // 能被整除就不是质数
    }
    return true;
}

int main() {
    int a, b;
    cin >> a >> b;

    // 确保 a 是较小的数、b 是较大的数
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    int count = 0;
    // 计算 a 到 b（含头尾）之间有几个质数
    for (int i = a; i <= b; i++) {
        if (isPrime(i)) {
            count++;
        }
    }

    cout << count << endl;
    return 0;
}
