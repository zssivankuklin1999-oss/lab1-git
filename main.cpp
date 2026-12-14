// Лабораторная работа № 1. Вариант 10: ромб.

#include <iostream>
using namespace std;

// ===== Расчётные функции варианта =====

// Площадь ромба по диагоналям d1 и d2: S = d1 * d2 / 2
double rhombusAreaDiag(double d1, double d2) {
    return d1 * d2 / 2;
}

// Периметр ромба со стороной a: P = 4 * a
double rhombusPerimeter(double a) {
    return 4 * a;
}

// ===== Главная функция: меню =====
int main() {
    int choice;
    double d1, d2, a;

    do {
        cout << "\n=== Вариант 10: расчёты для ромба ===\n";
        cout << "1. Площадь по диагоналям\n";
        cout << "2. Периметр по стороне\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите диагонали d1 и d2: ";
                cin >> d1 >> d2;
                cout << "Площадь = " << rhombusAreaDiag(d1, d2) << "\n";
                break;
            case 2:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Периметр = " << rhombusPerimeter(a) << "\n";
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}
