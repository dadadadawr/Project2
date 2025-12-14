#include <iostream>
#include <windows.h>
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int start_h, start_m, start_s, end_h, end_m, end_s;
    double total_minutes, cost;

    std::cout << "Введите время начала (часы, минуты, секунды): ";
    std::cin >> start_h >> start_m >> start_s;

    std::cout << "Введите время окончания (часы, минуты, секунды): ";
    std::cin >> end_h >> end_m >> end_s;

    int total_start_seconds = start_h * 3600 + start_m * 60 + start_s;
    int total_end_seconds = end_h * 3600 + end_m * 60 + end_s;
    int duration_seconds = total_end_seconds - total_start_seconds;
    total_minutes = duration_seconds / 60.0;

    cost = total_minutes * 2; 
    std::cout << "Стоимость поездки: " << cost << " гривен" << std::endl;

    return 0;
}
