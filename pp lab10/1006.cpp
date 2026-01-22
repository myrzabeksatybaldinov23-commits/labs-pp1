#include <bits/stdc++.h>
using namespace std;

struct Time {
    int h, m, s;
};

bool compareTimes(const Time& a, const Time& b) {
    if (a.h != b.h) {
        return a.h < b.h;
    }
    if (a.m != b.m) {
        return a.m < b.m;
    }
    return a.s < b.s;
}

int main() {
    int n;
    if (cin >> n) {
        vector<Time> times(n);
        for (int i = 0; i < n; ++i) {
            cin >> times[i].h >> times[i].m >> times[i].s;
        }

        sort(times.begin(), times.end(), compareTimes);

        for (int i = 0; i < n; ++i) {
            cout << times[i].h << " " << times[i].m << " " << times[i].s << endl;
        }
    }
    return 0;
}