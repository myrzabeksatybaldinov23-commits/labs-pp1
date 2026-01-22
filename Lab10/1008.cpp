#include <bits/stdc++.h>
using namespace std;

struct Student {
    vector<int> weeklyGrades;
    int finalGrade;

    int calculateTotal() {
        int sum = 0;
        for (int val : weeklyGrades) {
            sum += val;
        }
        return sum + finalGrade;
    }
};

string getLetter(int score) {
    if (score >= 95) {
        return "A";
    }
    if (score >= 90) {
        return "A-";
    }
    if (score >= 85) {
        return "B+";
    }
    if (score >= 80) {
        return "B";
    }
    if (score >= 75) {
        return "B-";
    }
    if (score >= 70) {
        return "C+";
    }
    if (score >= 65) {
        return "C";
    }
    if (score >= 60) {
        return "C-";
    }
    if (score >= 55) {
        return "D+";
    }
    if (score >= 50) {
        return "D";
    }
    return "F";
}

int main() {
    int n;
    if (cin >> n) {
        for (int i = 0; i < n; ++i) {
            Student s;
            s.weeklyGrades.resize(15);
            for (int j = 0; j < 15; ++j) {
                cin >> s.weeklyGrades[j];
            }
            cin >> s.finalGrade;

            int total = s.calculateTotal();
            cout << "Student grade: " << getLetter(total) << endl;
        }
    }
    return 0;
}