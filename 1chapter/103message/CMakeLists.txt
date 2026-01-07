#103message 
#[[
message(arg1 arg2 ...)
]]

cmake_minimum_required(VERSION 3.20)
project(message)
#message("参数1") #
#message("参数1" "参数2" #[[message(arg1 arg2 ...)]]  "参数3") # 参数1 参数2 参数3
#message(SEND_ERROR "TEST FATAL ERROR") #进程继续，生成退出 不会生成可执行文件 add_executable add_library

add_executable(test_message test_message.cpp)

message("after FATAL ERROR") #不会执行

#WARNING 打印代码路径和行号
message(WARING "TEST WARNING") 

#NOTICE 等同于 none也就是不加  message("TEST NOTICE")
message(NOTICE "TEST NOTICE")

#加前缀 -- 用户可能感兴趣
message(STATUS "TEST STATUS") 

#VERBOSE 默认不显示 用户想要的详细信息
message(VERBOSE "TEST VERBOSE")

#DEBUG 加前缀 --
message(DEBUG "test Debug")

#cmake -S . -B build --log-level=TRACE
message(TRACE "test TRACE")




message("=================2.4========================")
#开始查找
message (CHECK_START "查找 xcpp")
#查找库xcpp的代码
#message 消息缩进
set(CMAKE_MESSAGE_INDENT "--")

#嵌套查找
message(CHECK_START "查找xlog")
#查找xlog的代码
message(CHECK_PASS "成功")

message(CHECK_START "查找xtheadpool")
#查找xtheadpool的代码
message(CHECK_FAIL "失败")

#取消缩进
set(CMAKE_MESSAGE_INDENT "")

#结束查找 查找失败
message(CHECK_FAIL "失败 ")


