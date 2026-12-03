cmake_minimum_required(VERSION 4.3)
project(01)

set(CMAKE_CXX_STANDARD 17)

add_executable(01 main.cpp)
add_compile_options(-fsanitize=address,undefined -fno-omit-frame-pointer -g)
add_link_options(-fsanitize=address,undefined)

