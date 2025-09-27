cmake_minimum_required(VERSION 3.11)
project(cunit_test C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(cunit_test
        src/main.c
        src/calc.c
        src/utils.c
)

target_include_directories(cunit_test PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

add_subdirectory(tests)