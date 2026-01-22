#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int oddSum = 0, evenSum = 0;

    for (int i = 0; i < s.size(); i++) {
        int digit = s[i] - '0'; // преобразуем символ в число
        if (i % 2 == 0)
            oddSum += digit;   // нечётная позиция (индекс 0,2,4...)
        else
            evenSum += digit;  // чётная позиция (индекс 1,3,5...)
    }

    if (oddSum == evenSum)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}
