cmake_minimum_required(VERSION 3.16)

project(hexParser VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(hexParser
    src/main.cpp
    src/hexParser.cpp
)

target_include_directories(hexParser
    PRIVATE
        include
)

target_compile_options(hexParser PRIVATE
    $<$<CXX_COMPILER_ID:MSVC>:/W4 /permissive->
    $<$<NOT:$<CXX_COMPILER_ID:MSVC>>:-Wall -Wextra -Wpedantic>
)
