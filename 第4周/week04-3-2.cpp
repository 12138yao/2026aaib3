#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> a2(5, 7);

    for (int num : a2) cout << num << ' ';
    cout << endl;

    return 0;
}
