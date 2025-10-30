//
// Created by Рустам on 30.10.2025.
//

#include <gtest/gtest.h>
#include "romb.h"
#include "pentagon.h"
#include "hexagon.h"

// Проверка площади ромба
TEST(FigureTests, RhombusArea) {
    Rhombus<double> r;
    // Ромб с координатами (0,0), (2,2), (4,0), (2,-2)
    std::istringstream input("0 0 2 2 4 0 2 -2");
    for (int i = 0; i < 4; ++i)
        input >> r.points[i]->x >> r.points[i]->y;

    double area = r.area();
    EXPECT_NEAR(area, 8.0, 1e-6);
}

// Проверка центра пятиугольника
TEST(FigureTests, PentagonCenter) {
    Pentagon<double> p;
    std::istringstream input("0 0 2 0 3 2 1 3 -1 2");
    for (int i = 0; i < 5; ++i)
        input >> p.points[i]->x >> p.points[i]->y;

    auto c = p.center();
    EXPECT_NEAR(c.x, 1.0, 1e-6);
    EXPECT_NEAR(c.y, 1.4, 1e-6);
}

// Проверка площади шестиугольника
TEST(FigureTests, HexagonArea) {
    Hexagon<double> h;
    std::istringstream input("0 0 2 0 3 2 2 4 0 4 -1 2");
    for (int i = 0; i < 6; ++i)
        input >> h.points[i]->x >> h.points[i]->y;

    double area = h.area();
    EXPECT_NEAR(area, 12.0, 1e-6); // было 10.0
}
