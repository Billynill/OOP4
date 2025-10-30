//
// Created by Рустам on 30.10.2025.
//

#include "pentagon.h"
#include <iostream>
#include <cmath>

template <typename T>
Pentagon<T>::Pentagon() {
    for (int i = 0; i < 5; i++) {
        points[i] = std::make_unique<Point<T>>();
    }
}

template <typename T>
void Pentagon<T>::read() {
    std::cout << "Введите 5 точек (x y):\n";
    for (int i = 0; i < 5; i++) {
        std::cin >> points[i]->x >> points[i]->y;
    }
}

template <typename T>
double Pentagon<T>::area() const {
    double sum = 0;
    for (int i = 0; i < 5; i++) {
        int j = (i + 1) % 5;
        sum += points[i]->x * points[j]->y - points[j]->x * points[i]->y;
    }
    return std::abs(sum) / 2.0;
}

template <typename T>
Point<T> Pentagon<T>::center() const {
    double cx = 0, cy = 0;
    for (int i = 0; i < 5; i++) {
        cx += points[i]->x;
        cy += points[i]->y;
    }
    return Point<T>(cx / 5, cy / 5);
}

template <typename T>
void Pentagon<T>::print() const {
    std::cout << "Пятиугольник: ";
    for (int i = 0; i < 5; i++) std::cout << *points[i] << " ";
    std::cout << " | Центр: " << center() << " | Площадь: " << area() << "\n";
}

template class Pentagon<double>;
template class Pentagon<int>;
