cmake_minimum_required(VERSION 3.20)
project(hello_sdl3_omp CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Encontra o SDL3 e o OpenMP instalados no sistema
find_package(SDL3 REQUIRED)
find_package(OpenMP REQUIRED)

# Aponta para o main.cpp dentro da pasta src/
add_executable(hello_world src/main.cpp)

# Vincula as bibliotecas ao executável
target_link_libraries(hello_world PRIVATE SDL3::SDL3 OpenMP::OpenMP_CXX)