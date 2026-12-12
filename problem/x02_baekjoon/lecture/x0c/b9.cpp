#include <bits/stdc++.h>
using namespace std;

int N, M;
int arr[12];
int ans[6];

void init() {
    M = 6;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + N);
}

void process(int k, int st) {
    if (k == M) {
        for (int i = 0; i < M; i++) {
            cout << ans[i] << ' ';
        }
        cout << '\n';
        return;
    }

    int prev = -1;
    for (int i = st; i < N; i++) {
        if (prev == arr[i]) continue;
        ans[k] = arr[i];
        prev = arr[i];
        process(k + 1, i + 1);
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while (true) {
        cin >> N;
        if (N == 0) break;
        init();
        process(0, 0);
        cout << '\n';
    }

    return 0;
}
