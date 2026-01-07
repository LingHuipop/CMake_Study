cmake_minimum_required(VERSION 3.20)

project(xlog)

include_directories("xlog")

#CMakeLists.txt文件所在目录
message("CMAKE_CURRENT_LIST_DIR = ${CMAKE_CURRENT_LIST_DIR}")


#.so库输出路径 默认路径在-B build目录下
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_CURRENT_LIST_DIR}/lib")

#可执行文件bin 、window中的dll、pdb输出路径 
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_LIST_DIR}/bin")

#归档输出路径 静态库
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_CURRENT_LIST_DIR}/lib")

#添加xlog库编译  项目自带
#add_library(xlog SHARED xlog/xlog.cpp)

set(BUILD_SHARED_LIBS ON)
#cmake传递变量给c++  
#add_definitions(-Dxlog_STATIC )

add_subdirectory("xlog")
add_subdirectory("test_log")

#add_library(xlog  xlog/xlog.cpp)
#执行文件
#add_executable(test_xlog test_log/test_log.cpp xlog)

#链接库
#target_link_libraries(test_xlog xlog)