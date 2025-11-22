#include "Provider.h"
#include <iomanip>
#include <limits>

Provider::Provider() : Name(""), Address(""), Date(""), Is24_7(false) {}

string Provider::GetName() const { return Name; }
string Provider::GetAddress() const { return Address; }
string Provider::GetDate() const { return Date; }
bool Provider::GetIs24_7() const { return Is24_7; }

istream& operator>>(istream& in, Provider& p) {
    cout << "Назва провайдера: ";
    in.ignore(numeric_limits<streamsize>::max(), '\n'); // Чистимо буфер
    getline(in, p.Name);

    cout << "Адреса: ";
    getline(in, p.Address);

    cout << "Дата заснування: ";
    getline(in, p.Date);

    cout << "Тех. допомога (1 - Цілодобова, 0 - 9-17 год): ";
    int type;
    in >> type;
    p.Is24_7 = (type == 1);

    return in;
}

ostream& operator<<(ostream& out, const Provider& p) {
    out << left << setw(20) << p.Name
        << setw(20) << p.Address
        << setw(15) << p.Date
        << (p.Is24_7 ? "24/7" : "09:00-17:00");
    return out;
}