cmake_minimum_required(VERSION 3.20)

project(cpp-journey LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(LESSON "00-setup" CACHE STRING "Lesson to build")
set(AVAILABLE_LESSONS
    "00-setup"
    "01-pointers-and-lifetime"
)
set_property(CACHE LESSON PROPERTY STRINGS ${AVAILABLE_LESSONS})

if(NOT LESSON IN_LIST AVAILABLE_LESSONS)
    message(FATAL_ERROR "Unknown or unimplemented LESSON '${LESSON}'. Available: ${AVAILABLE_LESSONS}")
endif()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}")
add_subdirectory("lessons/${LESSON}")

if(MSVC)
    target_compile_options(cpp-journey PRIVATE /utf-8)
endif()
