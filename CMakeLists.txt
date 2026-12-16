cmake_minimum_required(VERSION 3.20)
project(heat_diffusion_sdl3_omp CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


find_package(SDL3 REQUIRED)
find_package(OpenMP REQUIRED)


add_executable(heat_diffusion src/main.cpp)

target_link_libraries(heat_diffusion PRIVATE SDL3::SDL3 OpenMP::OpenMP_CXX)