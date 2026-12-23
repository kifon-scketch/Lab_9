#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    
    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    int count = 0;
    for (char c : text) {
        if (c == 'x' || c == 'X') {
            count++;
        }
    }

    cout << "Количество букв x: " << count << endl;

    return 0;
}
