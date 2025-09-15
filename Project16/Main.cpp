#include <iostream>
#include "Elevator.h"
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    int low, high;
    cout << "Введите нижний этаж: ";
    cin >> low;
    cout << "Введите верхний этаж: ";
    cin >> high;

    Elevator lift(low, high);

    int choice;
    do
    {
        cout << "\nМеню:\n";
        cout << "1 - Включить лифт\n";
        cout << "2 - Выключить лифт\n";
        cout << "3 - Вызвать лифт на этаж\n";
        cout << "4 - Показать состояние лифта\n";
        cout << "0 - Выход\n";
        cout << "Ваш выбор: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            lift.SetIsActive(true);
            cout << "Лифт включен.\n";
            break;
        case 2:
            lift.SetIsActive(false);
            cout << "Лифт выключен.\n";
            break;
        case 3:
        {
            int floor;
            cout << "Введите этаж для вызова: ";
            cin >> floor;
            lift.Call(floor);
            break;
        }
        case 4:
            lift.Print();
            break;
        case 0:
            cout << "Завершение программы.\n";
            break;
        default:
            cout << "Неверный выбор!\n";
        }
    } while (choice != 0);

    return 0;
}