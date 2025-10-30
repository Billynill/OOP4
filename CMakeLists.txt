cmake_minimum_required(VERSION 3.14)
project(lab04_simple LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# GoogleTest
include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
        DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(googletest)

# Источники программы
set(SRC_FILES
        main.cpp
        romb.cpp
        pentagon.cpp
        hexagon.cpp
)

# Источники тестов (без main.cpp!)
set(TEST_FILES
        test_main.cpp
        test_figures.cpp
        romb.cpp
        pentagon.cpp
        hexagon.cpp
)

# Основное приложение
add_executable(lab04 ${SRC_FILES})
target_include_directories(lab04 PRIVATE ${CMAKE_SOURCE_DIR})

# Тесты
add_executable(lab04_tests ${TEST_FILES})
target_include_directories(lab04_tests PRIVATE ${CMAKE_SOURCE_DIR})
target_link_libraries(lab04_tests PRIVATE GTest::gtest_main)

enable_testing()
add_test(NAME lab04_tests COMMAND lab04_tests)
