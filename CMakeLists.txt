cmake_minimum_required(VERSION 3.28)
project(CM_HashTableLab)

set(CMAKE_CXX_STANDARD 17)

add_executable(CM_HashTableLab main.cpp
        StringHash.cpp
        StringHash.hpp
        ChainHash.hpp
        ChainHash.cpp)
