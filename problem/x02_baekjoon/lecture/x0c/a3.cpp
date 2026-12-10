#include <bits/stdc++.h>
using namespace std;

int N, S, ans;
int arr[20];

void init() {
    cin >> N >> S;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    ans = 0;
}

void process(int k, int sum) {
    if (k == N) {
        if (sum == S) {
            ans++;
        }
        return;
    }

    process(k + 1, sum + arr[k]);
    process(k + 1, sum);
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();    
    process(0, 0);
    if (S == 0) ans--; // 공집합(문제 조건: 크기가 양수인 부분수열)
    cout << ans << '\n';

    return 0;
}
