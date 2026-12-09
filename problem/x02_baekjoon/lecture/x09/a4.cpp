#include <bits/stdc++.h>
using namespace std;

int R, C;
char board[1000][1000];
int dist_f[1000][1000];
int dist_j[1000][1000];

int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};

void init() {
    cin >> R >> C;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cin >> board[i][j];        
        }
    }
}

void process() {
    queue<pair<int, int>> QF;
    queue<pair<int, int>> QJ;

    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            dist_f[i][j] = 0;
            dist_j[i][j] = 0;
            
            if (board[i][j] == 'F') {
                QF.push({i, j});
                dist_f[i][j] = 1;
            }

            if (board[i][j] == 'J') {
                QJ.push({i, j});
                dist_j[i][j] = 1;
            }
        }
    }

    // F 구하기
    while (!QF.empty()) {
        pair<int, int> cur = QF.front(); QF.pop();

        for (int dir = 0; dir < 4; dir++) {
            int nx = cur.first + dx[dir];
            int ny = cur.second + dy[dir];

            if (nx < 0 || nx >= R || ny < 0 || ny >= C) continue;
            if (board[nx][ny] == '#' || dist_f[nx][ny] > 0) continue;

            QF.push({nx, ny});
            dist_f[nx][ny] = dist_f[cur.first][cur.second] + 1;
        }
    }

    // J 구하기
    while (!QJ.empty()) {
        pair<int, int> cur = QJ.front(); QJ.pop();

        for (int dir = 0; dir < 4; dir++) {
            int nx = cur.first + dx[dir];
            int ny = cur.second + dy[dir];

            if (nx < 0 || nx >= R || ny < 0 || ny >= C) {
                // 탈출 성공
                cout << dist_j[cur.first][cur.second] << '\n';
                return;
            }
            if (board[nx][ny] == '#' || dist_j[nx][ny] > 0) continue;
            // 핵심: 불이 옮겨붙는 시간이 크거나 같으면 갈 수 없음 / 단, 불이 아예 붙지 않아 0인 경우는 갈 수 있는 곳
            if (dist_f[nx][ny] != 0 && (dist_j[cur.first][cur.second] + 1 >= dist_f[nx][ny])) continue;

            QJ.push({nx, ny});
            dist_j[nx][ny] = dist_j[cur.first][cur.second] + 1;
        }
    }

    cout << "IMPOSSIBLE" << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}
