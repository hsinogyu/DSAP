#include <bits/stdc++.h>
using namespace std;

string P;
int N;
string arr;

void init() {
    cin >> P;
    cin >> N;
    cin >> arr;
}

void process() {
    init();
    deque<int> DQ;

    // 파싱: "[1,2,3]" → DQ에 1, 2, 3
    int num = 0;
    bool reading = false;
    for (char c : arr) {
        if (isdigit(c)) {
            num = num * 10 + (c - '0');
            reading = true;
        }
        else {
            if (reading) {
                DQ.push_back(num);
                num = 0;
                reading = false;
            }
        }
    }

    bool flag = true;
    for (int i = 0; i < P.size(); i++) {
        char command = P[i];
        
        if (command == 'R') {
            flag = !flag;
        }
        else if (command == 'D') {
            // 비어있는데 버리기를 부르면 error 표시
            if (DQ.empty()) {
                cout << "error" << '\n';
                return;
            }

            if (flag == true) {
                DQ.pop_front();    
            }
            else {
                DQ.pop_back();
            }
        }
    }

    // 출력
    cout << '[';
    if (!DQ.empty()) {
        while (DQ.size() - 1 != 0) {
            if (flag == true) {
                cout << DQ.front() << ',';
                DQ.pop_front();
            }
            else {
                cout << DQ.back() << ',';
                DQ.pop_back();
            }
        }
        cout << DQ.front();
    }
    cout << ']' << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    for (int t = 1; t <= T; t++) {
        process();
    }

    return 0;
}