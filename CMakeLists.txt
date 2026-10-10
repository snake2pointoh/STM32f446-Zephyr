cmake_minimum_required(VERSION 3.28.0)

find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})
project(STM32f446_Zephyr)

set(CMAKE_C_STANDARD 23)

target_sources(app PRIVATE src/main.c)
