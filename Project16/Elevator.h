#pragma once
#include <iostream>
using namespace std;

class Elevator
{
private:
    bool is_active;
    int lowest_floor;
    int highest_floor;
    int current_floor;

public:
    Elevator();
    Elevator(int from_floor, int to_floor);

    void Init(int from_floor, int to_floor);
    void SetIsActive(bool active);
    bool GetIsActive();

    int GetLowestFloor();
    int GetHighestFloor();
    int GetCurrentFloor();

    void Call(int floor);
    void Print();
};