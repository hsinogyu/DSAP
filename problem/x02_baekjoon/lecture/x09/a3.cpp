#include <bits/stdc++.h>
using namespace std;

int N, M;
int board[1000][1000];

int dx[4] = {0, 1, 0, -1};
int dy[4] = {1, 0, -1, 0};

void init() {
    cin >> M >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> board[i][j];
        }
    }
}

int process() {
    queue<pair<int, int>> Q;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (board[i][j] == 1) {
                Q.push({i, j});
            }
        }
    }

    while (!Q.empty()) {
        pair<int, int> cur = Q.front(); Q.pop();

        for (int dir = 0; dir < 4; dir++) {
            int nx = cur.first + dx[dir];
            int ny = cur.second + dy[dir];

            if (nx < 0 || nx >= N || ny < 0 || ny >= M) continue;
            if (board[nx][ny] == -1 || board[nx][ny] > 0) continue;

            Q.push({nx, ny});
            board[nx][ny] = board[cur.first][cur.second] + 1;
        }
    }

    int ans = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (board[i][j] == 0) return -1;
            if (board[i][j] > ans) ans = board[i][j];
        }
    }
    return ans - 1;
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    cout << process() << '\n';

    return 0;
}
