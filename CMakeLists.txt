cmake_minimum_required(VERSION 3.20)
project(raii)
add_executable(raii src/main.cpp src/Buffer.hpp src/Buffer.cpp)
option(ENABLE_ASAN "Enable AddressSanitizer and UBSan" OFF)

if(ENABLE_ASAN)
    target_compile_options(raii PRIVATE
        -fsanitize=address,undefined
        -fno-omit-frame-pointer
    )
    target_link_options(raii PRIVATE
        -fsanitize=address,undefined
    )
endif()
target_sources(raii
  PRIVATE
  	src/main.cpp)