cmake_minimum_required(VERSION 3.13)
project(ThreadTest CXX)

set(CMAKE_CXX_STANDARD 14)

find_package(PkgConfig REQUIRED)

add_executable(
    ${PROJECT_NAME}
    ${CMAKE_SOURCE_DIR}/src/main.cpp
)

target_include_directories(
    ${PROJECT_NAME}
    PUBLIC
    ${CMAKE_SOURCE_DIR}/inc/
)

install(TARGETS ThreadTest DESTINATION bin)