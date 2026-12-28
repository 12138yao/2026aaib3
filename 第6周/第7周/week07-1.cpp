//week07-1 SOIT106_ADVANCE_005
#include <iostream>
using namespace std;

int MYPOWER(int a, int b) {
    int result = 1;
    for (int i = 1; i <= b; i++) {
        result *= a;
    }
    return result;
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << MYPOWER(a, b);
    return 0;
}
