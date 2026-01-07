cmake_minimum_required(VERSION 3.20)
project(cmake_if)

#[[
if(<conditional>)
	<commands>
elseif(<conditional>)
	<commands>
else()
	<commands>
endif()
]]
if(1)
    message("1 is true")
endif()

if(0)
    message("0 is true")
else()
    message("0 is false")
endif()

if(OFF)
    message("OFF is true?")
elseif(NO)
    message("NO is true?")
else()
    message("OFF NO is false")
endif()

if()#false
    message("empty is true?")
else()
    message("empty is false")
endif()

if(-1)
    message("-1 is true")
endif()
if(333)
    message("333 is true")
endif()
if(0.1)
    message("0.1 is true")
endif()

if(VAR_NOT_DEF)#    
    message("VAR_NOT_DEF is true")
else()
    message("VAR_NOT_DEF is false")
endif()
set(VAR_NOT_DEF TRUE)
if(VAR_NOT_DEF)
    message("VAR_NOT_DEF is true=")
endif()

if("TRUE")
    message("String TRUE is true")
endif()

if("ON")
    message("String ON is true")
endif()
if("test")
else()
    message("String test is false")
endif()

#[[

逻辑运算符
if(NOT <condition>)
如果条件为假，则为真
if(<condition1> AND <condition2>)
如果两个条件都为真，则为真
if(<condition1> OR <condition2>)
如果任一条件为真，则为真
if(<condition1> AND (<condition2> OR <condition3>))
如果条件1为真，并且条件2或条件3为真，则为真
]]

set(VAR_OFF OFF)
if(NOT VAR_OFF)
    message("NOT VAR_OFF is true")
endif()

if(TRUE AND ON)
    message("TRUE AND ON is true")
endif()
    
if(TRUE AND OFF)
    message("TRUE AND OFF is true")
else()
    message("TRUE AND OFF is false")
endif()

if(TRUE AND (ON OR OFF))
    message("TRUE AND (ON OR OFF) is true")
endif()


set(VAR_DEF OFF)

if(DEFINED VAR_DEF)
    message("DEFIND VAR_DEF is true")
endif()

if(DEFINED VAR_NOT_DEF)
    message("DEFIND VAR_NOT_DEF is true")
else()
    message("DEFIND VAR_NOT_DEF is false")
endif()


if(VAR_DER)
    message("VAR_DER is true")
else()
    message("VAR_DER is false")
endif()

set(VAR1 123)
if(VAR1 EQUAL 123)
    message("VAR1 EQUAL 123 is true")
endif()

if(VAR1 STREQUAL "123")
    message("VAR1 STREQUAL 123 is true")
endif()

set(VAR2 "test")
if(VAR2 EQUAL "test")
    message("VAR2 EQUAL test is true")
else()
    message("VAR2 EQUAL  test is false ")
endif()

if(VAR2 STREQUAL "test")
    message("VAR2 STREQUAL test is true")
else()
    message("VAR2 STREQUAL test is false ")
endif()


set(STR1 "abcd1234")
if(STR1 MATCHES "[a-z]+")
    message("STR1 MATCHES [a-z]+ is true")
else()
    message("STR1 MATCHES [a-z]+ is false")
endif()

if(STR1 MATCHES "^[a-z]+$")
    message("STR1 MATCHES ^[a-z]+$ is true")
else()
    message("STR1 MATCHES ^[a-z]+$ is false")
endif()