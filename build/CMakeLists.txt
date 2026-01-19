cmake_minimum_required(VERSION 3.10)

project(CalculatorProject)

set(CMAKE_CXX_STANDARD 11)

include_directories(../calculator)

add_library(calculator_lib STATIC 
    "../calculator/calculator.cpp" 
    "../calculator/calculator.h"
)

add_executable(calculator "../calculator/main.cpp")

target_link_libraries(calculator calculator_lib)