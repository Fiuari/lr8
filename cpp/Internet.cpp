#include "Internet.h"
#include <iostream>
#include <iomanip>

void Internet::AddProvider(const Provider& p) {
    ProvidersList.push_back(p);
}

void PrintHeader() {
    cout << left << setw(20) << "Назва"
        << setw(20) << "Адреса"
        << setw(15) << "Дата"
        << "Підтримка" << endl;
    cout << string(70, '-') << endl;
}

void Internet::PrintAll() {
    if (ProvidersList.empty()) {
        cout << "Список порожній." << endl;
        return;
    }
    PrintHeader();
    for (const auto& p : ProvidersList) {
        cout << p << endl;
    }
}

void Internet::Print24_7Support() {
    if (ProvidersList.empty()) {
        cout << "Список порожній." << endl;
        return;
    }
    cout << "\n--- Провайдери з підтримкою 24/7 ---\n";
    PrintHeader();
    bool found = false;
    for (const auto& p : ProvidersList) {
        if (p.GetIs24_7()) { // Перевірка умови
            cout << p << endl;
            found = true;
        }
    }
    if (!found) cout << "Таких провайдерів не знайдено." << endl;
}