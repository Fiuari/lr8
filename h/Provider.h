#pragma once
#include <iostream>
#include <string>
using namespace std;

class Provider {
private:
    string Name;
    string Address;
    string Date;    // Дата заснування
    bool Is24_7;    // true = цілодобова, false = 9-17

public:
    Provider();     // Конструктор

    // Геттери (Getters)
    string GetName() const;
    string GetAddress() const;
    string GetDate() const;
    bool GetIs24_7() const;

    // Дружні функції для вводу/виводу
    friend istream& operator>>(istream& in, Provider& p);
    friend ostream& operator<<(ostream& out, const Provider& p);
};