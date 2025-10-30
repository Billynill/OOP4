//
// Created by Рустам on 30.10.2025.
//

#ifndef LAB04_TEMPLATES_FIGURES_ARRAY_H
#define LAB04_TEMPLATES_FIGURES_ARRAY_H

#pragma once
#include <memory>
#include <iostream>

template <typename T>
class Array {
public:
    std::shared_ptr<T[]> data;
    size_t size;
    size_t capacity;
    Array() : size(0), capacity(0) {}

    void push_back(const T& value) {
        if (size == capacity) {
            size_t newCap = (capacity == 0) ? 2 : capacity * 2;
            std::shared_ptr<T[]> newData(new T[newCap], std::default_delete<T[]>());
            for (size_t i = 0; i < size; i++) newData[i] = std::move(data[i]);
            data = newData;
            capacity = newCap;
        }
        data[size++] = value;
    }

    void erase(size_t index) {
        if (index >= size) return;
        for (size_t i = index; i + 1 < size; i++) {
            data[i] = std::move(data[i + 1]);
        }
        size--;
    }

    size_t get_size() const { return size; }

    T& operator[](size_t i) { return data[i]; }
    const T& operator[](size_t i) const { return data[i]; }
};


#endif //LAB04_TEMPLATES_FIGURES_ARRAY_H