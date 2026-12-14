#include <bits/stdc++.h>
using namespace std;

struct CCTV { int x, y, type; };

int N, M, ans;
int board[8][8];
int cover[8][8];    // 이 칸을 감시하고 있는 방향 수
int blind;          // 현재 사각지대 수
vector<CCTV> cctvs;

int dx[4] = {0, 1, 0, -1};
int dy[4] = {1, 0, -1, 0};

// 종류별 감시 방향 (회전 0 기준), 서로 다른 회전 수
vector<vector<int>> shape = {
    {}, {0}, {0, 2}, {0, 1}, {0, 2, 3}, {0, 1, 2, 3}
};
int rot[6] = {0, 4, 2, 4, 4, 1};

// (x, y)에서 dir 방향 감시 범위에 d(+1 / -1)를 반영한다
void paint(int x, int y, int dir, int d) {
    int nx = x + dx[dir], ny = y + dy[dir];
    while (nx >= 0 && nx < N && ny >= 0 && ny < M && board[nx][ny] != 6) {
        if (board[nx][ny] == 0) {
            if (d == 1 && cover[nx][ny] == 0) blind--;   // 처음 감시됨
            cover[nx][ny] += d;
            if (d == -1 && cover[nx][ny] == 0) blind++;  // 더 이상 감시 안 됨
        }
        nx += dx[dir];
        ny += dy[dir];
    }
}

// CCTV c를 r번 회전한 방향들에 d를 반영한다
void apply(const CCTV& c, int r, int d) {
    for (int dir : shape[c.type]) paint(c.x, c.y, (dir + r) % 4, d);
}

// solve(k): 0 ~ k-1번 CCTV의 방향은 정해졌다. k번부터 정해서 최소 사각지대를 ans에 반영한다
void solve(int k) {
    if (k == (int)cctvs.size()) {
        ans = min(ans, blind);
        return;
    }
    const CCTV& c = cctvs[k];
    for (int r = 0; r < rot[c.type]; r++) {
        apply(c, r, +1);
        solve(k + 1);
        apply(c, r, -1);    // 되돌리기
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> board[i][j];
            if (board[i][j] >= 1 && board[i][j] <= 5) cctvs.push_back({i, j, board[i][j]});
            if (board[i][j] == 0) blind++;
        }
    }

    ans = blind;
    solve(0);
    cout << ans << '\n';

    return 0;
}