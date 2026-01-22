#include <bits/stdc++.h>
using namespace std;

int n;
vector<string> grid;

int solve(int r, int c) {
    if (r < 0 || r >= n || c < 0 || c >= n) {
        return 0;
    }
    if (grid[r][c] == '*') {
        return 0;
    }
    
    grid[r][c] = '*';
    
    return 1 + solve(r + 1, c) + solve(r - 1, c) + solve(r, c + 1) + solve(r, c - 1);
}

int main() {
    if (cin >> n) {
        int x, y;
        cin >> x >> y;
        
        grid.resize(n);
        for (int i = 0; i < n; ++i) {
            cin >> grid[i];
        }
        
        cout << solve(y - 1, x - 1) << endl;
    }
    return 0;
}