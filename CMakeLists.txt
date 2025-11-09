cmake_minimum_required(VERSION 3.15)
project(task_1_harry_potter_charms VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True) 

add_subdirectory(task_1)

add_executable(main main.cpp)

target_link_libraries(main PUBLIC task_1)