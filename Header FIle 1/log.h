// HeaderFile:-A file containing declarations for functions, classes, variables, and macros.
//#:- Preprocessor directives in C++14



// difference between them?:
// #include <iostream> - includes standard library headers from system directories
// #include "iostream" - includes user-defined headers from current directory
#ifndef LOG_H
#define LOG_H

#include <string>

void logMessage(const std::string& s);

#endif
