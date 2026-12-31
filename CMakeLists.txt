cmake_minimum_required(VERSION 3.20)
project(raii)
add_executable(raii src/main.cpp src/Buffer.hpp src/Buffer.cpp)
target_sources(raii
  PRIVATE
  	src/main.cpp)