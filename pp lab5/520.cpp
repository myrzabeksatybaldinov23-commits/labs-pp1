#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> throws(n, vector<int>(m));
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
            cin >> throws[i][j];

    int winnerIndex = 0;
    int maxThrow = -1;
    int maxSum = -1;

    for(int i = 0; i < n; i++) {
        int currentMax = -1;
        int currentSum = 0;
        for(int j = 0; j < m; j++) {
            currentMax = max(currentMax, throws[i][j]);
            currentSum += throws[i][j];
        }

        if(currentMax > maxThrow) {
            maxThrow = currentMax;
            maxSum = currentSum;
            winnerIndex = i;
        } else if(currentMax == maxThrow) {
            if(currentSum > maxSum) {
                maxSum = currentSum;
                winnerIndex = i;
            }
        }
    }

    cout << winnerIndex << endl;
    return 0;
}
