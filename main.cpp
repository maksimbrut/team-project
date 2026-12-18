#include <iostream>
#include <windows.h>
using namespace std;

// ===== БЛОК ПОДКЛЮЧЕНИЯ ЗАГОЛОВОЧНЫХ ФАЙЛОВ =====
// Участник 1 (техлид): #include "brutov.h"
// Участник 2: #include "vorozhtsov.h"


int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    int choice;
    double a;

    do {
        cout << "\n=== Командный проект: расчёты ===\n";

        // ===== БЛОК ВЫВОДА МЕНЮ =====
        // Участник 1 (техлид) — пункты 1-3:
        // cout << "1. Площадь квадрата\n";
        // cout << "2. Периметр квадрата\n";
        // cout << "3. Диагональ квадрата\n";

        // Участник 2 — пункты 4-6:
        // cout << "4. ...\n";

        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            // ===== БЛОК CASE УЧАСТНИКОВ =====
            // Участник 1 (техлид):
            /*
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
            */

            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}