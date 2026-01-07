cmake_minimum_required(VERSION 3.20)
project(auto_src_h)
#[[
108auto_src_h
    CMakeLists.txt
    main.cpp
    src
        xlog.cpp
        xthread.cc
        xtest.c
    include 
        xlog.h
        xthread.hpp
        xtest.c
]]

include_directories("./include")
#找到当前目录下所有的源文件 写入M_SRC
aux_source_directory("." M_SRC)
aux_source_directory("./src" SRC)

#读取所有的头文件
file(GLOB H_FILE "${INCLUDE_PATH}/*.h")   
add_executable(${PROJECT_NAME} ${M_SRC} ${SRC} ${H_FILE})

