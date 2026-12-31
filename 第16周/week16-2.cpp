// week16-2.cpp 瘋狂程設 進階題
// SOIT108_Advance_012 大於漸增數列總和之最小整數
// 找出最小的 N，使得 1+2+3+...+N 的總和大於 K
#include <iostream>
using namespace std;

int main() {
    int K;
    cin >> K;                     // 讀入整數 K
    int N = 0;                    // 目前加到第幾個數
    int sum = 0;                  // 目前的總和
    while (sum <= K) {            // 總和還沒大於 K，就繼續加下一項
        N++;                      // 加到第 N 項
        sum += N;                 // 1+2+...+N
    }
    cout << N;                    // 此時 sum 已大於 K，N 就是答案（不換行）
    return 0;
}
