#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();

    const string suffix = "@gmail.com";
    string s;

    for (int i = 0; i < n; ++i) {
        getline(cin, s);
        if (s.size() >= suffix.size() &&
            s.compare(s.size() - suffix.size(), suffix.size(), suffix) == 0) {
            cout << s.substr(0, s.size() - suffix.size()) << '\n';
        }
    }

    return 0;
}
