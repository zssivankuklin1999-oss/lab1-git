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

    cout << "Лабораторная работа № 1. Расчёты для ромба (вариант 10)\n";
    cout << "Все линейные размеры вводятся в сантиметрах.\n";

    do {
        cout << "\n*** Калькулятор ромба. Вариант 10 ***\n";
        cout << "\n--- Программа расчётов для ромба. Вариант 10 ---\n";
        cout << "1. Площадь по диагоналям\n";
        cout << "2. Периметр по стороне\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите диагонали d1 и d2 (в см): ";
                cin >> d1 >> d2;
                if (d1 <= 0 || d2 <= 0) {
                    cout << "Ошибка: диагонали должны быть положительными.\n";
                } else {
                    cout << "Площадь ромба S = " << rhombusAreaDiag(d1, d2) << " см²\n";
                }
                break;
            case 2:
                cout << "Введите сторону a (в см): ";
                cin >> a;
                if (a <= 0) {
                    cout << "Ошибка: сторона должна быть положительной.\n";
                } else {
                    cout << "Периметр ромба P = " << rhombusPerimeter(a) << " см\n";
                }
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
