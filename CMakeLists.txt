cmake_minimum_required(VERSION 3.20)

project(AlgoSphere)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SFML 3 REQUIRED COMPONENTS Graphics)

add_executable(AlgoSphere 
            src/main.cpp
            src/sorting.cpp)

target_link_libraries(AlgoSphere PRIVATE SFML::Graphics)