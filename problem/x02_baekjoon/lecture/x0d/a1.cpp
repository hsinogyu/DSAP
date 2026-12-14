#include <bits/stdc++.h>
using namespace std;

struct CCTV {
    int x;
    int y;
    int type;
};

int N, M, ans;
int board[8][8];
int board_copy[8][8];

int cctv_cnt;
CCTV cctvs[8];
int dirs[8];

int dx[4] = {0, 1, 0, -1};
int dy[4] = {1, 0, -1, 0};

void init() {
    cin >> N >> M; ans = N * M;
    cctv_cnt = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> board[i][j];
            if (board[i][j] >= 1 && board[i][j] <= 5) {
                cctvs[cctv_cnt++] = {i, j, board[i][j]};
            }
        }
    }
}

// board_copy[][]
void search(int x, int y, int dir) {
    int nx = x;
    int ny = y;

    while (true) {
        nx = nx + dx[dir];
        ny = ny + dy[dir];

        if (nx < 0 || nx >= N || ny < 0 || ny >= M) break;
        if (board_copy[nx][ny] == 6) break;

        board_copy[nx][ny] = 7;
    }
}

int dfs_dirs() {
    for (int i = 0; i < cctv_cnt; i++) {
        int x = cctvs[i].x;
        int y = cctvs[i].y;
        int type = cctvs[i].type;
        int dir = dirs[i];

        if (type == 1) {
            search(x, y, dir);
        }
        else if (type == 2) {
            search(x, y, dir);
            search(x, y, (dir + 2) % 4);
        }
        else if (type == 3) {
            search(x, y, dir);
            search(x, y, (dir + 1) % 4);

        }
        else if (type == 4) {
            search(x, y, dir);
            search(x, y, (dir + 2) % 4);
            search(x, y, (dir + 3) % 4);
        }
        else if (type == 5){
            search(x, y, dir);
            search(x, y, (dir + 1) % 4);
            search(x, y, (dir + 2) % 4);
            search(x, y, (dir + 3) % 4);
        }
    }

    int ret = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            // 사각지대 수 구하기 - board_copy[][]
            if (board_copy[i][j] == 0) ret++;
        }
    }
    return ret;
}

void process(int k) {
    if (k == cctv_cnt) {
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < M; j++) {
                board_copy[i][j] = board[i][j];
            }
        }
        int breadth = dfs_dirs();
        if (breadth < ans) ans = breadth;
        return;
    }

    for (int i = 0; i < 4; i++) {
        dirs[k] = i;
        process(k + 1);
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process(0);
    cout << ans << '\n';

    return 0;
}
