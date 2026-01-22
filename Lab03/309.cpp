#include <iostream>
#include <string>

using namespace std;

int main(){
    int x;
    cin >> x;

    int index = 0;            // будем считать с 0
    while ((x & 1) == 0) {    // пока последний бит равен 0
        x >>= 1;              // сдвигаем число вправо
        index++;              // увеличиваем индекс
    }

    cout << index;

    return 0;
}