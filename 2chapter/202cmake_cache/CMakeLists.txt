cmake_minimum_required(VERSION 3.20)
project(202cmake_cache)

#设置缓存变量 字符串类型
set(VAR1 "CACHE VAR1 VALUE1-1" CACHE STRING "cache doc")
#缓存变量第二次修改不会生效
set(VAR1 "CACHE VAR1 VALUE1-2" CACHE STRING "cache doc")

message("VAR1 = ${VAR1}")

#强制修改缓存变量
set(VAR1 "CACHE VAR1 VALUE1-3" CACHE STRING "cache doc" FORCE)
message("VAR1 = ${VAR1}")

#CACHE变量的作用域是全局的
#普通变量的作用域 自身和子模块

set(VAR_NORMAL "test normal var" )
message("in main")
message("VAR_NORMAL = ${VAR_NORMAL}")
add_subdirectory(sub1)#子目录会获取当前普通变量
add_subdirectory(sub2)
#无法访问子目录的普通变量
message("in main  VAR_SUB1 = ${VAR_SUB1}")
#访问SUB1的全局缓存变量
message("== in main  VAR_CACHE_SUB1 = ${VAR_CACHE_SUB1}")

#bool勾选
set(VAR_BOOL1 "ON" CACHE BOOL "VAT bool 001")
set(VAR_BOOL2 "OFF" CACHE BOOL "VAT bool 002")
message("-------------------------------------")
message("VAR_BOOL1 = ${VAR_BOOL1}")
message("VAR_BOOL2 = ${VAR_BOOL2}")
#选择文件
set(VAR_FILE "filepath" CACHE FILEPATH "var file path")
#选择文件夹
set(VAR_PATH "path" CACHE PATH "var path")
#内部缓存变量
set(VAR_INTERNAL "internal var" CACHE INTERNAL "internal var")

option(OPT1 "opt1 doc " OFF)
option(OPT2 "opt2 doc " ON)

#普通变量
set(normalVar1 "normal var1" )

#设置缓存变量覆盖普通变量的策略
#OLD 删除同名普通变量
#NEW 保留普通变量 要访问cache变量需要使用CACHE{VAR}方式
cmake_policy(SET CMP0126 OLD)

#缓存变量
set(normalVar1  "Cache var1" CACHE STRING "cache doc" )

message("normalVar1 = ${normalVar1}")
message("CACHE{normalVar1} = $CACHE{normalVar1}")#直接查找缓存变量

message("\n\n==================")
#cmake -S . -B b5 -D PARA1=para00001
message("PARA1 = ${PARA1}")
set(BUILD_SHARED_LIBS  OFF CACHE BOOL "so or a" )
message("BUILD_SHARED_LIBS = ${BUILD_SHARED_LIBS}")
message("====================")
