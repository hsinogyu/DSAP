#include <bits/stdc++.h>
using namespace std;

int N, M;
int ans[8];

void init() {
    cin >> N >> M;
}

void process(int k) {
    if (k == M) {
        for (int i = 0; i < M; i++) {
            cout << ans[i] << ' ';
        }
        cout << '\n';
        return;
    }

    for (int i = 0; i < N; i++) {
        if (k == 0 ||i + 1 >= ans[k - 1]) {
            ans[k] = i + 1;
            process(k + 1);
        }
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process(0);

    return 0;
}
