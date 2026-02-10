@echo off
if "%1"=="" (
    echo Usage: run filename.cpp
    goto end
)

g++ %1 -o %~n1
if errorlevel 1 goto end

%~n1
:end
pause
