#include <bits/stdc++.h>
using namespace std;

struct Date {
    int d, m, y;
};

bool compareDates(const Date& a, const Date& b) {
    if (a.y != b.y) {
        return a.y < b.y;
    }
    if (a.m != b.m) {
        return a.m < b.m;
    }
    return a.d < b.d;
}

int main() {
    vector<Date> dates;
    int d, m, y;
    while (cin >> d && d != 0) {
        cin >> m >> y;
        dates.push_back({d, m, y});
    }

    sort(dates.begin(), dates.end(), compareDates);

    for (const auto& date : dates) {
        cout << setfill('0') << setw(2) << date.d << " " 
             << setw(2) << date.m << " " 
             << setw(4) << date.y << endl;
    }

    return 0;
}