//week07-3 1041. Robot Bounded In Circle
class Solution {
public:
    bool isRobotBounded(string instructions) {
        // 方向顺序：北(0)、东(1)、南(2)、西(3)
        int dx[4] = {0, 1, 0, -1};
        int dy[4] = {1, 0, -1, 0};

        int x = 0, y = 0; // 起始位置 (0,0)
        int dir = 0;      // 起始面向北 (0)

        for (char c : instructions) {
            if (c == 'G') {
                x += dx[dir];
                y += dy[dir];
            } else if (c == 'L') {
                dir = (dir + 3) % 4; // 左转 90 度
            } else if (c == 'R') {
                dir = (dir + 1) % 4; // 右转 90 度
            }
        }

        // 若回到原点，或最后面向不是北方，就会在有限圈内循环
        return (x == 0 && y == 0) || (dir != 0);
    }
};
