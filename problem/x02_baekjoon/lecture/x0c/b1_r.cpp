#include <bits/stdc++.h>
using namespace std;

int N, M;
int ans[8];

void init() {
    cin >> N >> M;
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
        ans[k] = i + 1;
        process(k + 1, i + 1);
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process(0, 0); // 깊이 / 시작 위치

    return 0;
}

/*
> 중복 X + 순서 제약 있음(오름차순) => 다음 시작 위치(i + 1)를 넘겨주면 됨
- 시작 위치 앞에는 방금 고른 수 이하의 값만 있음 => 볼 필요 없음
    - 더 작은 값 제외 => 오름차순 보장
    - 방금 고른 값 제외 => 중복 X 보장 => vis 필요 없음
- st는 매개변수 => 자동으로 원래대로 돌아감 => 되돌리기 코드도 필요 없음
- 중복 O(비내림차순)라면 i + 1 대신 i를 넘기면 됨
*/
