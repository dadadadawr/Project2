#include <iostream>
#include <windows.h>

int main() {
    SetConsoleCP(1251);     
    SetConsoleOutputCP(1251); 

    double distance;
    double time;
    double speed;
    std::cout << "Введите расстояние до аэропорта (км): ";
    std::cin >> distance;

    std::cout << "Введите время в часах: ";
    std::cin >> time;

    speed = distance / time;
    std::cout << "Необходимая скорость: " << speed << " км/ч" << std::endl;

    return 0;
}
