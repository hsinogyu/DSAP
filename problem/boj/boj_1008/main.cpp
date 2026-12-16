#include <bits/stdc++.h>
using namespace std;

int A, B;

void init() {
    cin >> A >> B;
}

double process() {
    return (double) A / B;
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    cout << fixed << setprecision(9) << process() << '\n';

    return 0;
}
