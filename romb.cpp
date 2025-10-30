//
// Created by Рустам on 30.10.2025.
//

#include "romb.h"
#include <iostream>
#include <cmath>

template <typename T>
Rhombus<T>::Rhombus() {
    for (int i = 0; i < 4; i++) {
        points[i] = std::make_unique<Point<T>>();
    }
}

template <typename T>
void Rhombus<T>::read() {
    std::cout << "Введите 4 точки (x y):\n";
    for (int i = 0; i < 4; i++) {
        std::cin >> points[i]->x >> points[i]->y;
    }
}

template <typename T>
double Rhombus<T>::area() const {
    double sum = 0;
    for (int i = 0; i < 4; i++) {
        int j = (i + 1) % 4;
        sum += points[i]->x * points[j]->y - points[j]->x * points[i]->y;
    }
    return std::abs(sum) / 2.0;
}

template <typename T>
Point<T> Rhombus<T>::center() const {
    double cx = 0, cy = 0;
    for (int i = 0; i < 4; i++) {
        cx += points[i]->x;
        cy += points[i]->y;
    }
    return Point<T>(cx / 4, cy / 4);
}

template <typename T>
void Rhombus<T>::print() const {
    std::cout << "Ромб: ";
    for (int i = 0; i < 4; i++) std::cout << *points[i] << " ";
    std::cout << " | Центр: " << center() << " | Площадь: " << area() << "\n";
}

// Явные инстанциации шаблонов
template class Rhombus<double>;
template class Rhombus<int>;
