#include <iostream>
#include <string>
using namespace std;

int main() {
    string sentence;
    getline(cin, sentence);

    string word = "";

    for (int i = 0; i <= sentence.size(); i++) {
        if (i == sentence.size() || sentence[i] == ' ') {
            if (!word.empty()) {
                bool hasDigit = false;

                for (int j = 0; j < word.size(); j++) {
                    if (isdigit(word[j])) {
                        hasDigit = true;
                        break;
                    }
                }

                if (!hasDigit)
                    cout << word << "\n";
            }
            word = "";
        } else {
            word += sentence[i];
        }
    }

    return 0;
}
