//
// Created by Рустам on 30.10.2025.
//

#include <iostream>
#include <memory>
#include "array.h"
#include "romb.h"
#include "pentagon.h"
#include "hexagon.h"

int main() {
    Array<std::shared_ptr<Figure<double>>> figures;

    while (true) {
        std::cout << "\nМеню:\n"
                  << "1 - добавить ромб\n"
                  << "2 - добавить пятиугольник\n"
                  << "3 - добавить шестиугольник\n"
                  << "4 - вывести все\n"
                  << "5 - удалить по индексу\n"
                  << "0 - выход\n"
                  << "Ваш выбор: ";

        int cmd;
        std::cin >> cmd;
        if (cmd == 0) break;

        if (cmd == 1) {
            auto f = std::make_shared<Rhombus<double>>();
            f->read();
            figures.push_back(f);
        } else if (cmd == 2) {
            auto f = std::make_shared<Pentagon<double>>();
            f->read();
            figures.push_back(f);
        } else if (cmd == 3) {
            auto f = std::make_shared<Hexagon<double>>();
            f->read();
            figures.push_back(f);
        } else if (cmd == 4) {
            for (size_t i = 0; i < figures.get_size(); i++) {
                std::cout << i << ": ";
                figures[i]->print();
            }
        } else if (cmd == 5) {
            std::cout << "Введите индекс: ";
            size_t index;
            std::cin >> index;
            figures.erase(index);
        }
    }

    return 0;
}
