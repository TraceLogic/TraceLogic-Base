# =========================
# Text Formatter
# =========================
cmake_minimum_required(VERSION 3.20)

project(
    text_formatter
    VERSION 0.1.0
    DESCRIPTION "Text Formatter Module"
    LANGUAGES CXX
)

add_library(${PROJECT_NAME}
    src/text_formatter.cpp
)

target_include_directories(${PROJECT_NAME}
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

set_project_warnings(${PROJECT_NAME})
set_warnings_as_errors(${PROJECT_NAME} ${WARNINGS_AS_ERRORS})
