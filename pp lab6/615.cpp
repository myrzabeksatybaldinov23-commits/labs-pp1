#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    string result = "";
    string vowels = "aeiouAEIOU";

    for (int i=0;i<s.size();i++) {
        char c = s[i];
        if (vowels.find(c) == string::npos) {
            result += c;
        }
    }

    cout << result;
    return 0;
}