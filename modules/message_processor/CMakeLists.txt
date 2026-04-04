# =========================
# Message Processor
# =========================
cmake_minimum_required(VERSION 3.20)

project(
    message_processor
    VERSION 0.1.0
    DESCRIPTION "Message Processor Module"
    LANGUAGES CXX
)


add_library(${PROJECT_NAME}
    include/message_processor.hpp
    src/message_processor.cpp
)

target_include_directories(${PROJECT_NAME}
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
        ${CMAKE_SOURCE_DIR}/interfaces
)

set_project_warnings(${PROJECT_NAME})
set_warnings_as_errors(${PROJECT_NAME} ${WARNINGS_AS_ERRORS})
