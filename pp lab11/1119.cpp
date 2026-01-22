#include <bits/stdc++.h>
using namespace std;

int N, M;
vector<vector<int>> mat;

bool solve(int r, int c) {
    if (r == N - 1) {
        return true;
    }
    if (c == M - 1) {
        return solve(r + 1, 0);
    }
    
    if (mat[r][c] == mat[r][c+1] &&
        mat[r][c] == mat[r+1][c] &&
        mat[r][c] == mat[r+1][c+1]) {
        return false;
    }
    
    return solve(r, c + 1);
}

int main() {
    if (cin >> N >> M) {
        mat.resize(N, vector<int>(M));
        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < M; ++j) {
                cin >> mat[i][j];
            }
        }
        
        if (N < 2 || M < 2) {
            cout << "YES" << endl;
        } else {
            if (solve(0, 0)) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }
    return 0;
}