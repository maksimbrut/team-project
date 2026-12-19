
#include <iostream>
#include "brutov.h"
#include <clocale>
#include "vorozhtsov.h"

#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

int main() {
    #ifdef _WIN32
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
#else
    setlocale(LC_ALL, "");
#endif
    int choice;
    double a, U, R, I;

    do {
        cout << "\n=== Командный проект: расчёты ===\n";
        cout << "1. Площадь квадрата\n";
        cout << "2. Периметр квадрата\n";
        cout << "3. Диагональ квадрата\n";
        cout << "4. Вычислить силу тока (I)\n";
        cout << "5. Вычислить электрическое сопротивление (R)\n";
        cout << "6. Вычислить электрическую мощность (P)\n";
        cout << "0. Выход из программы\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Площадь = " << squareArea(a) << "\n";
                break;
            case 2:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Периметр = " << squarePerimeter(a) << "\n";
                break;
            case 3:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Диагональ = " << squareDiagonal(a) << "\n";
                break;
            case 4:
                cout << "\n--- Расчет силы тока (I = U / R) ---\n";
                cout << "Введите напряжение U (в Вольтах, В): ";
                cin >> U;
                cout << "Введите сопротивление R (в Омах, Ом): ";
                cin >> R;
                cout << "---------------------------------------------\n";
                cout << "РЕЗУЛЬТАТ: Сила тока I = " << current(U, R) << " А (Ампер)\n";
                break;
            case 5:
                cout << "\n--- Расчет сопротивления (R = U / I) ---\n";
                cout << "Введите напряжение U (в Вольтах, В): ";
                cin >> U;
                cout << "Введите силу тока I (в Амперах, А): ";
                cin >> I;
                cout << "---------------------------------------------\n";
                cout << "РЕЗУЛЬТАТ: Сопротивление R = " << resistance(U, I) << " Ом\n";
                break;
            case 6:
                cout << "\n--- Расчет мощности (P = U * I) ---\n";
                cout << "Введите напряжение U (в Вольтах, В): ";
                cin >> U;
                cout << "Введите силу тока I (в Амперах, А): ";
                cin >> I;
                cout << "---------------------------------------------\n";
                cout << "РЕЗУЛЬТАТ: Электрическая мощность P = " << electricPower(U, I) << " Вт (Ватт)\n";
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