#include <bits/stdc++.h>
using namespace std;

int N, M, cnt, mx;
int board[500][500];
int vis[500][500];

int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};

int BFS(int x, int y) {
    int ans = 0;

    queue<pair<int, int>> Q;

    vis[x][y] = 1;
    Q.push({x, y});

    while (!Q.empty()) {
        pair<int, int> cur = Q.front(); Q.pop();
        ans++;

        for (int dir = 0; dir < 4; dir++) {
            int nx = cur.first + dx[dir];
            int ny = cur.second + dy[dir];

            if (nx < 0 || nx >= N || ny < 0 || ny >= M) continue;
            if (board[nx][ny] == 0 || vis[nx][ny]) continue;

            vis[nx][ny] = 1;
            Q.push({nx, ny});
        }
    }

    return ans;
}

void process() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (board[i][j] == 1 && vis[i][j] == 0) {
                int bfs = BFS(i, j);
                mx = mx < bfs ? bfs : mx;
                cnt++;
            }
        }
    }
}

void init() {
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> board[i][j];
            vis[i][j] = 0;
            cnt = 0;
            mx = 0;
        }
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();
    cout << cnt << ' ' << mx << '\n';

    return 0;
}
