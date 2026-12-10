#include <bits/stdc++.h>
using namespace std;

int N, ans;
int vis[15][15];

int dx[3] = {1, 1, 1}; // 아래 / 왼아대 / 오아대
int dy[3] = {0, -1, 1};

void init() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            vis[i][j] = 0;
        }
    }
    ans = 0;
}

void incr(int x, int y) {
    vis[x][y] = vis[x][y] + 1;

    for (int dir = 0; dir < 3; dir++) {
        int nx = x;
        int ny = y;
        while (true) {
            nx = nx + dx[dir];
            ny = ny + dy[dir];
            if (nx < 0 || nx >= N || ny < 0 || ny >= N) break;
            vis[nx][ny] = vis[nx][ny] + 1;
        }
    }
}

void decr(int x, int y) {
    vis[x][y] = vis[x][y] - 1;

    for (int dir = 0; dir < 3; dir++) {
        int nx = x;
        int ny = y;
        while (true) {
            nx = nx + dx[dir];
            ny = ny + dy[dir];
            if (nx < 0 || nx >= N || ny < 0 || ny >= N) break;
            vis[nx][ny] = vis[nx][ny] - 1;
        }
    }
}

void process(int k) {
    if (k == N) {
        ans++;
        return;
    }

    for (int i = 0; i < N; i++) {
        if (vis[k][i] == 0) {
            // 마킹 증가
            incr(k, i);

            process(k + 1);

            // 마킹 감소
            decr(k, i);
        }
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
