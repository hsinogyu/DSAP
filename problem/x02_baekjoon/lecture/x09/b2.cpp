#include <bits/stdc++.h>
using namespace std;

int R;
char board_1[100][100];
char board_2[100][100];
int vis_1[100][100];
int vis_2[100][100];

int dx[4] = {0, 1, 0, -1};
int dy[4] = {1, 0, -1, 0};

void bfs_1(int x, int y, char color) {
    queue<pair<int, int>> Q;

    Q.push({x, y});
    vis_1[x][y] = 1;

    while (!Q.empty()) {
        pair<int, int> cur = Q.front(); Q.pop();

        for (int dir = 0; dir < 4; dir++) {
            int nx = cur.first + dx[dir];
            int ny = cur.second + dy[dir];

            if (nx < 0 || nx >= R || ny < 0 || ny >= R) continue;
            if (vis_1[nx][ny] == 1) continue;
            if (board_1[nx][ny] != color) continue;

            Q.push({nx, ny});
            vis_1[nx][ny] = 1;
        }
    }
}

void bfs_2(int x, int y, char color) {
    queue<pair<int, int>> Q;

    Q.push({x, y});
    vis_2[x][y] = 1;

        while (!Q.empty()) {
        pair<int, int> cur = Q.front(); Q.pop();

        for (int dir = 0; dir < 4; dir++) {
            int nx = cur.first + dx[dir];
            int ny = cur.second + dy[dir];

            if (nx < 0 || nx >= R || ny < 0 || ny >= R) continue;
            if (vis_2[nx][ny] == 1) continue;
            if (board_2[nx][ny] != color) continue;

            Q.push({nx, ny});
            vis_2[nx][ny] = 1;
        }
    }
}

void process() {
    // 색약이 아닌 사람
    int ans_1 = 0;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < R; j++) {
            if (vis_1[i][j] == 0) {
                bfs_1(i, j, board_1[i][j]);
                ans_1++;
            }
        }
    }

    // 색약인 사람
    int ans_2 = 0;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < R; j++) {
            if (vis_2[i][j] == 0) {
                bfs_2(i, j, board_2[i][j]);
                ans_2++;
            }
        }
    }

    cout << ans_1 << '\n';
    cout << ans_2 << '\n';
}

void init() {
    cin >> R;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < R; j++) {
            char input; cin >> input;
            board_1[i][j] = input;
            vis_1[i][j] = 0;

            board_2[i][j] = (input == 'G' || input == 'R' ? 'R' : 'B');
            vis_2[i][j] = 0;
        }
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}
