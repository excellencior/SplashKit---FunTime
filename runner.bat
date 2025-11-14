@echo off
REM Check if a filename is provided
IF "%~1"=="" (
    ECHO Usage: %~nx0 filename.cpp
    EXIT /B 1
)

REM Set the project directory to the location of this .bat file
SET "PROJECT_DIR=%~dp0"

REM Convert Windows path to MSYS2 style (D:\ → /d/)
SET "MSYS2_DIR=%PROJECT_DIR:D:=/d%"
SET "MSYS2_DIR=%MSYS2_DIR:\=/%%"

REM Get the filename from the argument
SET "CPP_FILE=%~1"

REM Remove extension for output binary
SET "OUTPUT_FILE=%~n1"

REM Run the program in MSYS2 MinGW64
D:\Edu_Softs\MSys2\usr\bin\bash.exe --login -i -c "cd '%MSYS2_DIR%' && skm g++ '%CPP_FILE%' -o '%OUTPUT_FILE%'.out && ./'%OUTPUT_FILE%'"