cmake_minimum_required(VERSION 3.16)

project(media_analyzer VERSION 1.0 DESCRIPTION "C++ Media File Analyzer" LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(media_analyzer
    src/main.cpp
    src/FileScanner.cpp
    src/MediaClassifier.cpp
    src/ReportGenerator.cpp
)

target_include_directories(media_analyzer
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

if(MSVC)
    target_compile_options(media_analyzer PRIVATE /W4 /permissive-)
else()
    target_compile_options(media_analyzer PRIVATE -Wall -Wextra -Wpedantic)
endif()