#include "Elevator.h"

Elevator::Elevator() : is_active(false), lowest_floor(0), highest_floor(0), current_floor(0) {}

Elevator::Elevator(int from_floor, int to_floor)
    : is_active(false), lowest_floor(from_floor), highest_floor(to_floor), current_floor(from_floor) {}

void Elevator::Init(int from_floor, int to_floor)
{
    lowest_floor = from_floor;
    highest_floor = to_floor;
    current_floor = from_floor;
}

void Elevator::SetIsActive(bool active)
{
    is_active = active;
}

bool Elevator::GetIsActive()
{
    return is_active;
}

int Elevator::GetLowestFloor()
{
    return lowest_floor;
}

int Elevator::GetHighestFloor()
{
    return highest_floor;
}

int Elevator::GetCurrentFloor()
{
    return current_floor;
}

void Elevator::Call(int floor)
{
    if (!is_active)
    {
        cout << "Лифт не работает!\n";
        return;
    }

    if (floor < lowest_floor || floor > highest_floor)
    {
        cout << "Ошибка: этаж вне диапазона!\n";
        return;
    }

    cout << "Лифт движется с " << current_floor << " на " << floor << " этаж...\n";
    current_floor = floor;
    cout << "Лифт прибыл на " << current_floor << " этаж.\n";
}

void Elevator::Print()
{
    cout << "\n===== Состояние лифта =====\n";
    cout << "Лифт: " << (is_active ? "включен" : "выключен") << "\n";
    cout << "Диапазон этажей: от " << lowest_floor << " до " << highest_floor << "\n";
    cout << "Текущий этаж: " << current_floor << "\n";
    cout << "===========================\n\n";
}