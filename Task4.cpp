#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    
    string playerName;
    cout << "Введите имя игрока: ";
    getline(cin, playerName);

    cout << "Длина имени: " << playerName.length() << endl;

    if (playerName.empty()) {
        cout << "Строка пустая (empty() вернул true)." << endl;
    } else {
        cout << "Строка не пустая (empty() вернул false)." << endl;
    }

    return 0;
}
