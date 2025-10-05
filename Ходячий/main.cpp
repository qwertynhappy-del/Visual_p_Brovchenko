#include <iostream>
#include <vector>
#include <thread>
#include <chrono>
#include <cmath>
#include <iomanip>
#include "Human.h"

using namespace std;

int main() {
    cout << "=== Ходячий - Моделирование движения людей ===" << endl;
    
    vector<Human> humans = {
        Human("Иванов Иван Иванович", 20, 1.0),
        Human("Петров Петр Петрович", 22, 1.2),
        Human("Сидорова Анна Сергеевна", 19, 0.8),
        Human("Козлов Дмитрий Алексеевич", 21, 1.1),
        Human("Николаева Мария Владимировна", 20, 0.9)
    };

    int simulationTime = 10;
    
    cout << "Начало симуляции движения людей:" << endl;
    cout << "Время симуляции: " << simulationTime << " секунд" << endl;
    cout << "Количество людей: " << humans.size() << endl;
    cout << "=================================" << endl;

    cout << "\nНачальные позиции:" << endl;
    for (const auto& human : humans) {
        cout << human.getFullName() << " (возраст: " << human.getAge() 
                  << "): позиция " << human.getPosition() << endl;
    }

    for (int time = 1; time <= simulationTime; time++) {
        cout << "\n--- Секунда " << time << " ---" << endl;
        
        for (auto& human : humans) {
            human.move();
            cout << human.getFullName() << ": позиция " << human.getPosition() 
                      << ", скорость: " << fixed << setprecision(2) 
                      << human.getCurrentSpeed() << " м/с" << endl;
        }
        
        this_thread::sleep_for(chrono::seconds(1));
    }

    cout << "\n=================================" << endl;
    cout << "Симуляция завершена!" << endl;
    
    cout << "\nФинальные позиции:" << endl;
    for (const auto& human : humans) {
        cout << human.getFullName() << ": " << human.getPosition() << endl;
    }

    cout << "\nПройденные расстояния (приблизительно):" << endl;
    for (const auto& human : humans) {
        double distance = sqrt(pow(human.getX(), 2) + pow(human.getY(), 2));
        cout << human.getFullName() << ": " << fixed << setprecision(2) 
                  << distance << " метров" << endl;
    }

    return 0;
}
