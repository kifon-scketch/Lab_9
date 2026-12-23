#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    
    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    for (char &c : text) { 
        if (c == 'x') {
            c = 'X';
        }
    }

    cout << "Измененная строка: " << text << endl;

    return 0;
}
