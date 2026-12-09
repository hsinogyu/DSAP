#include <bits/stdc++.h>
using namespace std;

int N;
int cur_x, cur_y;
int target_x, target_y;
int board[300][300];

int dx[8] = {-1, -2, -1, -2, 1, 2, 1, 2};
int dy[8] = {2, 1, -2, -1, -2, -1, 2, 1};

void init() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            board[i][j] = -1;
        }
    }

    cin >> cur_x >> cur_y;
    cin >> target_x >> target_y;
}

int process() {
    queue<pair<int, int>> Q;

    Q.push({cur_x, cur_y});
    board[cur_x][cur_y] = 0;

    while (!Q.empty()) {
        pair<int, int> cur = Q.front(); Q.pop();

        for (int dir = 0; dir < 8; dir++) {
            int nx = cur.first + dx[dir];
            int ny = cur.second + dy[dir];

            if (nx < 0 || ny < 0 || nx >= N || ny >= N) continue;
            if (board[nx][ny] > -1) continue;

            Q.push({nx, ny});
            board[nx][ny] = board[cur.first][cur.second] + 1;
        }
    }

    return board[target_x][target_y];
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;
    for (int t = 1; t <= T; t++) {
        init();
        cout << process() << '\n';
    }

    return 0;
}
