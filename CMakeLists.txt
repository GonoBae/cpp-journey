cmake_minimum_required(VERSION 3.20)

project(cpp-journey LANGUAGES CXX)

add_executable(cpp-journey
    src/main.cpp
)

target_compile_features(cpp-journey PRIVATE cxx_std_20)
set_target_properties(cpp-journey PROPERTIES CXX_EXTENSIONS OFF)
