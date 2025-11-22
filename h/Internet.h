#pragma once
#include <list>
#include "Provider.h"

class Internet {
private:
    list<Provider> ProvidersList; // Список даних INTERNET
public:
    void AddProvider(const Provider& p);
    void PrintAll();
    void Print24_7Support(); // Вивід тих, що мають цілодобову підтримку
};