#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<string,string> db; // наш "документ"

    for (int i = 0; i < n; i++) {
        string cmd;
        cin >> cmd;

        if (cmd == "set") {
            string key, value;
            cin >> key >> value;
            db[key] = value; // добавляем или обновляем ключ
        } else if (cmd == "get") {
            string key;
            cin >> key;
            if (db.count(key)) {
                cout << db[key] << endl;
            } else {
                cout << "KE: no key " << key << " found in the document" << endl;
            }
        }
    }

    return 0;
}