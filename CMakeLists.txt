cmake_minimum_required(VERSION 4.1)
project(oop_project)

set(CMAKE_CXX_STANDARD 20)

add_executable(oop_project main.cpp
        User.cpp
        User.h
        Page.cpp
        Page.h
        Post.cpp
        Post.h
        App.cpp
        App.h)
