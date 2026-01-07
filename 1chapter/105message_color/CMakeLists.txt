cmake_minimum_required(VERSION 3.20)

project(message_color)
#[[\033[1;31;40m<!--1-高亮显示 31-前景色红色 40-背景色黑色-->
    \033[0m<!--采用终端默认设置，即取消颜色设置-->

    显示方式
    0-终端默认设置
    1-高亮显示
    2-低亮显示
    3-加下划线
    4-闪烁
    5-慢速闪烁
    6-快速闪烁
    7-反白显示
    8-隐藏
    9-划掉
前景色
    30-黑色
    31-红色
    32-绿色
    33-黄色
    34-蓝色
    35-洋红
    36-青色
    37-白色
背景色
    40-黑色
    41-红色
    42-绿色
    43-黄色
    44-蓝色
    45-洋红
    46-青色
    47-白色
]]
string(ASCII 27 Esc)

#Esc[0;31m
set(Red "${Esc}[0;31m")#红色
set(Blue "${Esc}[1;34m")#蓝色高亮
set(RedB "${Esc}[1;31;40m")#红色字体黑色背景
#Esc[0m
set(End "${Esc}[0m")

message("${Red} 红色内容${End}")
message("${Blue} 蓝色内容${End}")

message("${RedB} 红色+背景内容${End}")