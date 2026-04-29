cmake_minimum_required(VERSION 3.31)
project(EscalonarMatriz C)

set(CMAKE_C_STANDARD 11)

add_executable(EscalonarMatriz main.c
        libmatriz.h
)
