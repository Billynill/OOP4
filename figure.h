//
// Created by Рустам on 30.10.2025.
//

#ifndef LAB04_TEMPLATES_FIGURES_FIGURE_H
#define LAB04_TEMPLATES_FIGURES_FIGURE_H

#pragma once
#include "point.h"

template <typename T>
class Figure {
public:
    virtual double area() const = 0;
    virtual Point<T> center() const = 0;
    virtual void print() const = 0;
    virtual ~Figure() = default;
};


#endif //LAB04_TEMPLATES_FIGURES_FIGURE_H