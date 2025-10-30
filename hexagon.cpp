//
// Created by Рустам on 30.10.2025.
//

#include "hexagon.h"
#include <iostream>
#include <cmath>

template <typename T>
Hexagon<T>::Hexagon() {
    for (int i = 0; i < 6; i++) {
        points[i] = std::make_unique<Point<T>>();
    }
}

template <typename T>
void Hexagon<T>::read() {
    std::cout << "Введите 6 точек (x y):\n";
    for (int i = 0; i < 6; i++) {
        std::cin >> points[i]->x >> points[i]->y;
    }
}

template <typename T>
double Hexagon<T>::area() const {
    double sum = 0;
    for (int i = 0; i < 6; i++) {
        int j = (i + 1) % 6;
        sum += points[i]->x * points[j]->y - points[j]->x * points[i]->y;
    }
    return std::abs(sum) / 2.0;
}

template <typename T>
Point<T> Hexagon<T>::center() const {
    double cx = 0, cy = 0;
    for (int i = 0; i < 6; i++) {
        cx += points[i]->x;
        cy += points[i]->y;
    }
    return Point<T>(cx / 6, cy / 6);
}

template <typename T>
void Hexagon<T>::print() const {
    std::cout << "Шестиугольник: ";
    for (int i = 0; i < 6; i++) std::cout << *points[i] << " ";
    std::cout << " | Центр: " << center() << " | Площадь: " << area() << "\n";
}

template class Hexagon<double>;
template class Hexagon<int>;
