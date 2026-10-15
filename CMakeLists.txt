cmake_minimum_required(VERSION 3.20)

project(modern-cpp-oop
    VERSION 1.0
    DESCRIPTION "OOP2 course rewritten in modern C++20"
    LANGUAGES CXX)

# --- Common settings for every target ---------------------------------------
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)   # helps VS Code / clangd

# Executables go to build/bin
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

function(enable_warnings target)
    if(MSVC)
        target_compile_options(${target} PRIVATE /W4 /permissive-)
    else()
        target_compile_options(${target} PRIVATE -Wall -Wextra -Wpedantic)
    endif()
endfunction()

# --- Topics: every topics/<NN-name>/main.cpp becomes its own executable -------
file(GLOB TOPIC_DIRS LIST_DIRECTORIES true ${CMAKE_SOURCE_DIR}/topics/*)
foreach(dir ${TOPIC_DIRS})
    if(IS_DIRECTORY ${dir} AND EXISTS ${dir}/main.cpp)
        get_filename_component(topic ${dir} NAME)     # e.g. 01-data-types
        add_executable(${topic} ${dir}/main.cpp)
        enable_warnings(${topic})
    endif()
endforeach()

# --- Final project ------------------------------------------------------------
# v2-modern: the modernized version (always built)
add_executable(hotel-v2 project/HotelSystem/v2-modern/main.cpp)
target_include_directories(hotel-v2 PRIVATE project/HotelSystem/v2-modern)
enable_warnings(hotel-v2)

# v1: the original course submission, kept for comparison (no strict warnings)
option(BUILD_HOTEL_V1 "Build the original v1 project" ON)
if(BUILD_HOTEL_V1)
    add_executable(hotel-v1 project/HotelSystem/v1/main.cpp)
    target_include_directories(hotel-v1 PRIVATE project/HotelSystem/v1)
endif()