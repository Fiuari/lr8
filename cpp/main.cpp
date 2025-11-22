#include <iostream>
#include <windows.h> 
#include "Internet.h"
#include "Provider.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Internet internetList; // Об'єкт-список
    int choice;

    while (true) {
        cout << "\n1. Додати провайдера\n2. Показати всіх\n3. Показати з підтримкою 24/7\n0. Вихід\nВибір: ";
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(32767, '\n');
            continue;
        }

        switch (choice) {
        case 1: {
            Provider p;
            cin >> p; // Виклик перевантаженого оператора >>
            internetList.AddProvider(p);
            break;
        }
        case 2:
            internetList.PrintAll();
            break;
        case 3:
            internetList.Print24_7Support();
            break;
        case 0:
            return 0;
        default:
            cout << "Невірний вибір." << endl;
        }
    }
}