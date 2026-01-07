cmake_minimum_required(VERSION 3.20)
project(cmake_property)
#[[
set_property(<GLOBAL                      |
              DIRECTORY [<dir>]           |
              TARGET    [<target1> ...]   |
              SOURCE    [<src1> ...]
                        [DIRECTORY <dirs> ...]
                        [TARGET_DIRECTORY <targets> ...] |
              INSTALL   [<file1> ...]     |
              TEST      [<test1> ...]     |
              CACHE     [<entry1> ...]    >
             [APPEND] [APPEND_STRING]
             PROPERTY <name> [<value1> ...])

get_property(<variable>
             <GLOBAL             |
              DIRECTORY [<dir>]  |
              TARGET    <target> |
              SOURCE    <source>
                        [DIRECTORY <dir> | TARGET_DIRECTORY <target>] |
              INSTALL   <file>   |
              TEST      <test>   |
              CACHE     <entry>  |
              VARIABLE           >
             PROPERTY <name>
             [SET | DEFINED | BRIEF_DOCS | FULL_DOCS])

define_property(<GLOBAL | DIRECTORY | TARGET | SOURCE |
                 TEST | VARIABLE | CACHED_VARIABLE>
                 PROPERTY <name> [INHERITED]
                 [BRIEF_DOCS <brief-doc> [docs...] ]
                 [FULL_DOCS <full-doc> [docs...] ]
                 [INITIALIZE_FROM_VARIABLE <variable>])     

]]

#全局属性
#设置全局属性
set_property(GLOBAL PROPERTY TEST_GLOBAL "TEST GLOBAL 001")

#获取全局属性
get_property(val GLOBAL PROPERTY TEST_GLOBAL)

message("TEST_GLOBAL_VALUE: ${val}")

#访问子目录中的全局属性
add_subdirectory(sub1)
get_property(val GLOBAL PROPERTY SUB1_GLOBAL)
message("SUB1_GLOBAL_VALUE: ${val}")

#APPEND APPEND_STRING
#APPEND 数组方式添加 test append 001;test append 002;test append 003
set_property(GLOBAL APPEND PROPERTY TEST_APPEND "test append 001")
set_property(GLOBAL APPEND PROPERTY TEST_APPEND "test append 002")
set_property(GLOBAL APPEND PROPERTY TEST_APPEND "test append 003")
get_property(val GLOBAL PROPERTY TEST_APPEND)
message("TEST_APPEND =  ${val}")

set_property(GLOBAL APPEND_STRING PROPERTY TEST_APPEND_STRING "test append 001" )
set_property(GLOBAL APPEND_STRING PROPERTY TEST_APPEND_STRING "test append 002" )
set_property(GLOBAL APPEND_STRING PROPERTY TEST_APPEND_STRING "test append 003" )
get_property(val GLOBAL PROPERTY TEST_APPEND_STRING)
message("TEST_APPEND_STRING =  ${val}")