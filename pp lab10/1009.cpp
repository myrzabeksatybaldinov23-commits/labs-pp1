#include <bits/stdc++.h>
using namespace std;

struct Student {
    int id;
    string name;
    int calc;
    int eng;
    int pp1;
    double average;
};

int main() {
    int n;
    if (cin >> n) {
        vector<Student> students(n);
        int bestIdx = 0;

        for (int i = 0; i < n; ++i) {
            cin >> students[i].id >> students[i].name >> students[i].calc >> students[i].eng >> students[i].pp1;
            students[i].average = (students[i].calc + students[i].eng + students[i].pp1) / 3.0;

            cout << students[i].id << " " << students[i].name << ": Average=" << students[i].average << endl;

            if (students[i].average > students[bestIdx].average) {
                bestIdx = i;
            }
        }

        cout << "The best student: " << students[bestIdx].name << " with the average grade of " << students[bestIdx].average << endl;
    }
    return 0;
}