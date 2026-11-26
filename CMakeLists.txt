cmake_minimum_required(VERSION 3.16)

project(ATMExceptions LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(ATMExceptions main.cpp atm.cpp atm.h atmexceptions.h ui.h)

