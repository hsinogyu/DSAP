#include <bits/stdc++.h>
using namespace std;

int W, H;
char board[1000][1000];
int vis_f[1000][1000];
int vis_j[1000][1000];

int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};

void init() {
    cin >> W >> H;
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            cin >> board[i][j];
            vis_f[i][j] = 0;
            vis_j[i][j] = 0;
        }
    }
}

void process() {
    queue<pair<int, int>> QF;
    queue<pair<int, int>> QJ;

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (board[i][j] == '*') {
                QF.push({i, j});
                vis_f[i][j] = 1;
            }

            if (board[i][j] == '@') {
                QJ.push({i, j});
                vis_j[i][j] = 1;
            }
        }
    }

    while (!QF.empty()) {
        pair<int, int> cur = QF.front(); QF.pop();

        for (int dir = 0; dir < 4; dir++) {
            int nx = cur.first + dx[dir];
            int ny = cur.second + dy[dir];

            if (nx < 0 || nx >= H || ny < 0 || ny >= W) continue;
            if (board[nx][ny] == '#' || vis_f[nx][ny] > 0) continue;

            QF.push({nx, ny});
            vis_f[nx][ny] = vis_f[cur.first][cur.second] + 1;
        }
    }

    while (!QJ.empty()) {
        pair<int, int> cur = QJ.front(); QJ.pop();

        for (int dir = 0; dir < 4; dir++) {
            int nx = cur.first + dx[dir];
            int ny = cur.second + dy[dir];

            if (nx < 0 || nx >= H || ny < 0 || ny >= W) {
                // 탈출
                cout << vis_j[cur.first][cur.second] << '\n';
                return;
            }
            if (board[nx][ny] == '#' || vis_j[nx][ny] > 0) continue;
            if (vis_f[nx][ny] != 0 && vis_j[cur.first][cur.second] + 1 >= vis_f[nx][ny]) continue;

            QJ.push({nx, ny});
            vis_j[nx][ny] = vis_j[cur.first][cur.second] + 1;
        }
    }

    cout << "IMPOSSIBLE" << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;
    for (int t = 1; t <= T; t++) {
        init();
        process();
    }

    return 0;
}
