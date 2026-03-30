cmake_minimum_required(VERSION 3.20)

project(
    starterkit
    VERSION 0.1.0
    DESCRIPTION "Modular C/C++ starter kit"
    LANGUAGES CXX
)

# =========================
# Global settings
# =========================
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(BUILD_TESTS "Build unit tests" ON)
option(WARNINGS_AS_ERRORS "Treat warnings as errors" OFF)

# =========================
# Warnings helper
# =========================
include(cmake/compiler_warnings.cmake)

# =========================
# Text Formatter
# =========================
add_library(text_formatter
    src/text_formatter/text_formatter.cpp
)

target_include_directories(text_formatter
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

set_project_warnings(text_formatter)
set_warnings_as_errors(text_formatter ${WARNINGS_AS_ERRORS})

# =========================
# Message Processor
# =========================
add_library(message_processor
    src/message_processor/message_processor.cpp
)

target_include_directories(message_processor
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
        ${CMAKE_CURRENT_SOURCE_DIR}/interfaces
)

target_link_libraries(message_processor
    PUBLIC
        text_formatter
)

set_project_warnings(message_processor)
set_warnings_as_errors(message_processor ${WARNINGS_AS_ERRORS})

# =========================
# Example app
# =========================
add_executable(basic_app
    examples/basic_app/main.cpp
)

target_link_libraries(basic_app
    PRIVATE
        text_formatter
        message_processor
)

target_include_directories(basic_app
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/mocks
)

set_project_warnings(basic_app)
set_warnings_as_errors(basic_app ${WARNINGS_AS_ERRORS})

# =========================
# Tests
# =========================
if(BUILD_TESTS)
    include(CTest)
    enable_testing()
    add_subdirectory(tests)
endif()