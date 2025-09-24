cmake_minimum_required(VERSION 3.10)
project(SquaresOfSortedArray LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add the executable
add_executable(squares
    main.cpp
    squares.cpp
    squares.hpp
)
