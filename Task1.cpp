#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    
    char symbol;
    cout << "Введите символ: ";
    cin >> symbol;
  
    if (symbol == 'W' || symbol == 'A' || symbol == 'S' || symbol == 'D' ||
        symbol == 'w' || symbol == 'a' || symbol == 's' || symbol == 'd') {
        cout << "Да, символ является буквой W, A, S или D." << endl;
    } else {
        cout << "Нет, символ НЕ является буквой W, A, S или D." << endl;
    }

    return 0;
}
