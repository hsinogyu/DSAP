// BOJ 1000번: A + B
#include <bits/stdc++.h>
using namespace std;

int A, B;

void init() {
    cin >> A >> B;
}

int process() {
    return A + B;
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    cout << process() << '\n';

    return 0;
}
