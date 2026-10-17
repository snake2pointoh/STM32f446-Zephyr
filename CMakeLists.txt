cmake_minimum_required(VERSION 3.28.0)

set(CMAKE_C_STANDARD 23)

set(DTC_OVERLAY_FILE nucleo_f446re.overlay)
set(BOARD nucleo_f446re)

find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})
project(STM32f446_Zephyr)

target_sources(app PRIVATE src/main.c)
