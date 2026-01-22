#include<bits/stdc++.h>
using namespace std;

struct Point {
    int x, y;
};

Point p;

bool comparePoints(const Point& a, const Point& b) {
    long long distA = 1LL * (a.x - p.x) * (a.x - p.x) + 1LL * (a.y - p.y) * (a.y - p.y);
    long long distB = 1LL * (b.x - p.x) * (b.x - p.x) + 1LL * (b.y - p.y) * (b.y - p.y);
    return distA < distB;
}

int main() {
    cin >> p.x >> p.y;
    int n;
    cin >> n;
    vector<Point> points(n);
    for (int i = 0; i < n; ++i) {
        cin >> points[i].x >> points[i].y;
    }

    sort(points.begin(), points.end(), comparePoints);

    for (int i = 0; i < n; ++i) {
        cout << points[i].x << " " << points[i].y << endl;
    }
    return 0;
}