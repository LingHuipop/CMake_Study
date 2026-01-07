#ifndef XLOG_H
#define XLOG_H

// __declspec(dllexport)导出xLog类的函数到lib文件中
// __declspec(dllimport)导入xLog类的函数到exe文件中
//xlog库文件调用dllexport
//test_log 调用 
#ifndef _WIN32 //linux
#   define xlog_API
#else
#   ifdef xlog_STATIC //静态库
#       define xlog_API
#   else
#       ifdef xlog_EXPORTS
#           define xlog_API __declspec(dllexport) //库项目调用
#       else
#           define xlog_API __declspec(dllimport) //调用库项目调用
#       endif
#   endif
#endif

class xlog_API  XLog
{
public:
    XLog();
    ~XLog() = default;
};

#endif // XLOG_H