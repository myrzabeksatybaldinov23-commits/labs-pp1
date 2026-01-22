#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_set<string> used;

    while (n--) {
        string login;
        cin >> login;

        if (used.count(login)) {
            cout << "user already exists\n";
        } else {
            used.insert(login);
            cout << "new user added\n";
        }
    }

    return 0;
}
