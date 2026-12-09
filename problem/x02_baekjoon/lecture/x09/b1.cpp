#include <bits/stdc++.h>
using namespace std;

int N, M, P;
int board[50][50];
int vis[50][50];

int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};

void init() {
    cin >> M >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            board[i][j] = 0;
            vis[i][j] = 0;
        }
    }

    cin >> P;
    for (int i = 0; i < P; i++) {
        int x, y;
        cin >> y >> x;
        board[x][y] = 1;
    }
}

void bfs(int x, int y) {
    queue<pair<int, int>> Q;
    Q.push({x, y});
    vis[x][y] = 1;

    while (!Q.empty()) {
        pair<int, int> cur = Q.front(); Q.pop();

        for (int dir = 0; dir < 4; dir++) {
            int nx = cur.first + dx[dir];
            int ny = cur.second + dy[dir];

            if (nx < 0 || nx >= N || ny < 0 || ny >= M) continue;
            if (board[nx][ny] == 0 || vis[nx][ny] == 1) continue;

            Q.push({nx, ny});
            vis[nx][ny] = 1;
        }
    }
}

int process() {
    int ans = 0;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (board[i][j] == 1 && vis[i][j] == 0) {
                bfs(i, j);
                ans++;
            }
        }
    }

    return ans;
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
