cmake_minimum_required(VERSION 4.0)
project(salary_calc)

set(CMAKE_CXX_STANDARD 17)

add_executable(salary_calc main.cpp
        percentcalc.cpp
        valuecalc.cpp
        continue_check.cpp)
