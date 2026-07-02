cmake_minimum_required(VERSION 3.27)
project(todoist)

set(CMAKE_CXX_STANDARD 17)

add_executable(todoist main.cpp
        create.h
        read.h
        update.h
        filemaking.h
        search.h
        Delete.h)
