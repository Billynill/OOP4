//
// Created by Рустам on 30.10.2025.
//

#ifndef LAB04_TEMPLATES_FIGURES_POINT_H
#define LAB04_TEMPLATES_FIGURES_POINT_H

#pragma once
#include <iostream>

template <typename T>
struct Point {
    T x;
    T y;

    Point() : x(0), y(0) {}
    Point(T x_, T y_) : x(x_), y(y_) {}
};

template <typename T>
std::ostream& operator<<(std::ostream& os, const Point<T>& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

#endif //LAB04_TEMPLATES_FIGURES_POINT_H