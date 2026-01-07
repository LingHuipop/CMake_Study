# CMake

#指定cmake最低版本
cmake_minimum_required(VERSION 3.20)

#构建项目的名称
project(first_cmake)

#显示详细的生成日志,默认是off
#set(CMAKE_VERBOSE_MAKEFILE ON)
#构建执行程序 生成执行程序的名称
add_executable(first_cmake 101first_cmake.cpp)
