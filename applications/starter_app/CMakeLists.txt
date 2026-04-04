# =========================
# Example app
# =========================
cmake_minimum_required(VERSION 3.20)

project(
    starter_app
    VERSION 0.1.0
    DESCRIPTION "Example application using the starter kit modules"
    LANGUAGES CXX
)

add_executable(${PROJECT_NAME}
    main.cpp
)

target_link_libraries(${PROJECT_NAME}
    PRIVATE
        text_formatter
        message_processor
)

target_include_directories(${PROJECT_NAME}
    PRIVATE
        ${CMAKE_SOURCE_DIR}/mocks
)

set_project_warnings(${PROJECT_NAME})
set_warnings_as_errors(${PROJECT_NAME} ${WARNINGS_AS_ERRORS})
