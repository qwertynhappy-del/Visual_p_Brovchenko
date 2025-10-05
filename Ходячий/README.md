# Ходячий - Моделирование движения людей на C++

## Информация о студенте
**ФИО:** [Бровченко Юрий Алексеевич]  
**Группа:** [ИКС-431]  

## Описание проекта
Модель движения людей с использованием Random Walk в двумерном пространстве.

## Принцип работы модели движения (Random Walk)

### Формулы движения:
1. **Случайное направление:**
direction = random(0, 2π)
2. **Длина шага:**
stepSize = currentSpeed × random(0.5, 1.0)
3. **Обновление координат:**
x_new = x_old + stepSize × cos(direction)
y_new = y_old + stepSize × sin(direction)
## Компиляция и запуск
```bash
g++ -std=c++17 -o WalkingSimulation main.cpp Human.cpp
./WalkingSimulation
