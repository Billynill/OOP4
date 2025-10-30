//
// Created by Рустам on 30.10.2025.
//

#ifndef LAB04_TEMPLATES_FIGURES_PENTAGON_H
#define LAB04_TEMPLATES_FIGURES_PENTAGON_H

#pragma once
#include "figure.h"
#include <memory>

template <typename T>
class Pentagon : public Figure<T> {
public:
    std::unique_ptr<Point<T>> points[5];
    Pentagon();
    void read();
    double area() const override;
    Point<T> center() const override;
    void print() const override;
};


#endif //LAB04_TEMPLATES_FIGURES_PENTAGON_H