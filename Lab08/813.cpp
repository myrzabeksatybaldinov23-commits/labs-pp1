#include <bits/stdc++.h>
using namespace std;

// функция для проверки сильного пароля
bool isStrong(const string &s) {
    bool hasUpper = false, hasLower = false, hasDigit = false;
    for (char c : s) {
        if (isupper(c)) hasUpper = true;
        else if (islower(c)) hasLower = true;
        else if (isdigit(c)) hasDigit = true;
    }
    return hasUpper && hasLower && hasDigit;
}

int main() {
    int n;
    cin >> n;
    set<string> strong; // уникальные и автоматически отсортированы

    for (int i = 0; i < n; i++) {
        string pwd;
        cin >> pwd;
        if (isStrong(pwd)) {
            strong.insert(pwd);
        }
    }

    cout << strong.size() << endl;
    for (const auto &s : strong) {
        cout << s << endl;
    }

    return 0;
}