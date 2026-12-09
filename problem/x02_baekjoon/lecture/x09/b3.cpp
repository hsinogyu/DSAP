#include <bits/stdc++.h>
using namespace std;

int H, N, M, ans;
int board[100][100][100];

int dx[] = {0, 0, 0, 0, 1, -1};
int dy[] = {1, 0, -1, 0, 0, 0};
int dz[] = {0, 1, 0, -1, 0, 0};

void init() {
    cin >> M >> N >> H;
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < N; j++) {
            for (int k = 0; k < M; k++) {
                cin >> board[i][j][k];
            }
        }
    }
    ans = 0;
}

void process() {
    queue<tuple<int, int, int>> Q;
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < N; j++) {
            for (int k = 0; k < M; k++) {
                if (board[i][j][k] == 1) {
                    Q.push({i, j, k});
                }
            }
        }
    }

    while (!Q.empty()) {
        tuple<int, int, int> cur = Q.front(); Q.pop();

        for (int dir = 0; dir < 6; dir++) {
            int nx = get<0>(cur) + dx[dir];
            int ny = get<1>(cur) + dy[dir];
            int nz = get<2>(cur) + dz[dir];

            if (nx < 0 || ny < 0 || nz < 0 || nx >= H || ny >= N || nz >= M) continue;
            if (board[nx][ny][nz] == -1 || board[nx][ny][nz] > 0) continue;

            Q.push({nx, ny, nz});
            board[nx][ny][nz] = board[get<0>(cur)][get<1>(cur)][get<2>(cur)] + 1;
        }
    }

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < N; j++) {
            for (int k = 0; k < M; k++) {
                if (board[i][j][k] == 0) {
                    cout << -1 <<'\n';
                    return;
                }

                if (board[i][j][k] > ans) {
                    ans = board[i][j][k];
                }
            }
        }
    }

    cout << ans - 1 << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}
