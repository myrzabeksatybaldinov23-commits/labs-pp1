#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<int> work(1440, 0); // минуты суток

    int totalStores = N;

    while (N--) {
        int A, B, C, D;
        cin >> A >> B >> C >> D;

        int start = A * 60 + B;
        int end   = C * 60 + D;

        if (start == end) {
            // круглосуточно
            for (int i = 0; i < 1440; i++)
                work[i]++;
        }
        else if (start < end) {
            // обычный интервал
            for (int i = start; i < end; i++)
                work[i]++;
        }
        else {
            // через полночь
            for (int i = start; i < 1440; i++)
                work[i]++;
            for (int i = 0; i < end; i++)
                work[i]++;
        }
    }

    int result = 0;
    for (int x : work)
        if (x == totalStores)
            result++;

    cout << result;
    return 0;
}
