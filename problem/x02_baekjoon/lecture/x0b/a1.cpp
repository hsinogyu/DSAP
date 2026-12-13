#include <bits/stdc++.h>
using namespace std;

long long A, B, C;

long long power(long long a, long long b) {
    if (b == 0) return 1 % C;

    long long half = power(a, b / 2);

    long long result = (half * half) % C;

    if (b % 2 == 1) {
        result = (result * (a % C)) % C;
    }

    return result;
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> A >> B >> C;
    cout << power(A, B) << '\n';

    return 0;
}
