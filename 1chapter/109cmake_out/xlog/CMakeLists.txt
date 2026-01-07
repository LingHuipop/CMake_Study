cmake_minimum_required(VERSION 3.20)
project(xlog)#项目名称

#1 提供信息的变量 项目名称 ${PROJECT_NAME}对应project的name
#2 改变行为的变量  BUILD_SHARED_LIBS ON 动态库 OFF静态库  默认 OFF
#添加库 
#set(BUILD_SHARED_LIBS ON)

#cmake传递变量给c++  
#add_definitions(-Dxlog_STATIC )

#3 描述系统的变量 
message(" MSVC = " ${MSVC})#MSVC = 1表示是windows
message(" WIN32 = " ${WIN32})#WIN32 = 1表示是windows
message(" UNIX = " ${UNIX})#UNIX = 1表示是linux
message("CMAKE_SYSTEM_NAME = " ${CMAKE_SYSTEM_NAME})#CMAKE_SYSTEM_NAME = linux

#4控制构建过程的变量  输出路径控制  CMAKE_COLOR_MAKEFILE 是否生成makefiled的颜色 默认上ON
set(CMAKE_COLOR_MAKEFILE OFF)
add_library(${PROJECT_NAME}  xlog.cpp xlog.h) #把头文件加进来的目的是，头文件改变了，cmake会重新编译


