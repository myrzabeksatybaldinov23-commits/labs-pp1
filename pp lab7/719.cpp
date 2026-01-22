#include <iostream>
#include <string>
using namespace std;

// Функция, чтобы привести букву к арабскому "эквиваленту"
char normalize(char c) {
    // делаем все строчными
    if (c >= 'A' && c <= 'Z') 
        c = c - 'A' + 'a';

    // заменяем 'p' на 'b' и 'e' на 'i'
    if (c == 'p') c = 'b';
    if (c == 'e') c = 'i';

    return c;
}

// Проверяем, похожи ли два слова
bool similar(string a, string b) {
    if (a.size() != b.size()) return false;

    for (int i = 0; i < a.size(); i++) {
        if (normalize(a[i]) != normalize(b[i])) {
            return false;
        }
    }
    return true;
}

int main() {
    int t;
    cin >> t;
    string s1, s2;

    for (int i = 0; i < t; i++) {
        cin >> s1 >> s2;

        if (similar(s1, s2))
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }

    return 0;
}
