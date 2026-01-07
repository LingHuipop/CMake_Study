cmake_minimum_required(VERSION 3.20)

project(cmake_include)

message("begin include ")

include("cmake/test_cmake.cmake")
include("cmake/test_cmake.cmake")
include("cmake/test_cmake1.cmake" OPTIONAL)#OPTIONAL可选. 如果找不到这个文件，不会报错
include("cmake/test_cmake1.cmake" OPTIONAL  RESULT_VARIABLE ret) 

message("RESULT_VARIABLE ret= ${ret}")#NOTFOUND
include("cmake/test_cmake.cmake" OPTIONAL  RESULT_VARIABLE ret)
message("RESULT_VARIABLE ret= ${ret}")#导入文件的绝对路径
message("end include ")