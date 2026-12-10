#include <bits/stdc++.h>
using namespace std;

int N, M;
int ans[8];
int arr[8];

void init() {
    cin >> N >> M;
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

    for (int i = st; i < N; i++) {
        ans[k] = arr[i];
        process(k + 1, i);
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process(0, 0);

    return 0;
}
