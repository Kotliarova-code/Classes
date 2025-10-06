#include <iostream>
#include <string>
using namespace std;

class Hotel
{
private:
    string name;        
    int rooms;          
    int occupied;       
    double price; 

public:
    // Конструктор — сохраняет введённые значения и выводит ошибки, но не исправляет
    Hotel(string n, int r, int o, double p)
        : name(n), rooms(r), occupied(o), price(p)
    {
        if (rooms <= 0) {
            cout << "Ошибка: общее число номеров должно быть больше нуля!" << endl;
        }
        if (occupied < 0) {
            cout << "Ошибка: число занятых номеров не может быть отрицательным!" << endl;
        }
        else if (occupied > rooms) {
            cout << "Ошибка: число занятых номеров не может превышать общее количество номеров!" << endl;
        }
        if (price <= 0.0) {
            cout << "Ошибка: цена за сутки должна быть больше нуля!" << endl;
        }
    }

    // Write-only сеттеры
    void setName(string n) { name = n; }
    void setRooms(int r) { rooms = r; }
    void setOccupied(int o) { occupied = o; }
    void setPrice(double p) { price = p; }

    // Метод подсчета выручки
    double Calculate() const {
        // даже если значения отрицательные, выручка не может быть отрицательной
        double revenue = occupied * price;
        return (revenue < 0) ? 0.0 : revenue;
    }

    void info() const {
        cout << "Гостиница: " << name << endl;
        cout << "Всего номеров: " << rooms << endl;
        cout << "Занято номеров: " << occupied << endl;
        cout << "Цена за сутки: " << price << " руб." << endl;
        cout << "Выручка: " << Calculate() << " руб." << endl;
    }
};

int main() {
    setlocale(LC_ALL, "rus");

    Hotel h1("Grand Hotel", 100, 75, 1500.0);
    h1.info();
    cout << endl;

    Hotel h2("Sunrise", 0, -50, -200.0);
    h2.info();
    cout << endl;

    return 0;
}

