#include <bits/stdc++.h>
using namespace std;

int N, M;
int arr[50];

void init() {
    cin >> N >> M;
    for (int i = 0; i < M ; i++) {
        cin >> arr[i];
    }
}

int process() {
    int ans = 0;

    deque<int> DQ;
    for (int i = 1; i <= N; i++) {
        DQ.push_back(i);
    }

    for (int i = 0; i < M; i++) {
        int cur = arr[i];

        int f_idx = 0; int f_cnt = 0;
        int r_idx = DQ.size() - 1; int r_cnt = 0;
        while (DQ[f_idx] != cur) {
            f_idx++;
            f_cnt++;
        }

        while (DQ[r_idx] != cur) {
            r_idx--;
            r_cnt++;
        }

        if (f_cnt <= r_cnt) {
            // 2번 행동
            for (int i = 0; i < f_cnt; i++) {
                int tmp = DQ.front(); DQ.pop_front();
                DQ.push_back(tmp);
                ans++;
            }
        }
        else {
            // 3번 행동
            for (int i = 0; i < r_cnt + 1; i++) {
                int tmp = DQ.back(); DQ.pop_back();
                DQ.push_front(tmp);
                ans++;
            }
        }

        DQ.pop_front();
    }

    return ans;
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    cout << process() << '\n';

    return 0;
}
