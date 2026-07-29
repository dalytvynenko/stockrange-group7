cmake_minimum_required(VERSION 3.20)
project(StockRange)

set(CMAKE_CXX_STANDARD 17)

add_executable(StockRange
        src/main.cpp
        src/DataLoader.cpp
        src/ChainingHashMap.cpp
        src/LinearProbingHashMap.cpp
        src/main.cpp
        src/DataLoader.cpp
        src/DataLoader.h
        src/ChainingHashMap.cpp
        src/ChainingHashMap.h
        src/LinearProbingHashMap.cpp
        src/LinearProbingHashMap.h
)