cmake_minimum_required(VERSION 3.20)

project(
    tracelogic_base
    VERSION 1.0.0
    DESCRIPTION "Modular C/C++ starter kit"
    LANGUAGES C CXX
)

# =========================
# Global settings
# =========================
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Set output directories based on build type
if(CMAKE_CONFIGURATION_TYPES)
    # Multi-configuration generators (like Visual Studio)
    foreach(config ${CMAKE_CONFIGURATION_TYPES})
        string(TOUPPER ${config} config_upper)
        set(CMAKE_RUNTIME_OUTPUT_DIRECTORY_${config_upper} "${CMAKE_BINARY_DIR}/${config}/bin")
        set(CMAKE_LIBRARY_OUTPUT_DIRECTORY_${config_upper} "${CMAKE_BINARY_DIR}/${config}/lib")
        set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY_${config_upper} "${CMAKE_BINARY_DIR}/${config}/lib")
    endforeach()
else()
    # Single-configuration generators
    set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${CMAKE_BUILD_TYPE}/bin")
    set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${CMAKE_BUILD_TYPE}/lib")
    set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${CMAKE_BUILD_TYPE}/lib")
endif()

option(ENABLE_TESTS "Enable tests" ON)
option(ENABLE_WARNINGS "Enable compiler warnings" ON)
option(WARNINGS_AS_ERRORS "Treat warnings as errors" ON)

# =========================
# CMake functions
# =========================
list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/cmake")

include(warnings)

# =========================
# Modules
# =========================
add_subdirectory(modules/text_formatter)
add_subdirectory(modules/message_processor)

# =========================
# Applications
# =========================
add_subdirectory(applications/starter_app)

# =========================
# Tests
# =========================
if(ENABLE_TESTS)
    include(CTest)
    enable_testing()
    add_subdirectory(tests)
endif()

# ---------------------------------------------------------------------------
# Summary
# ---------------------------------------------------------------------------

message(STATUS "--------------------------------------------------")
message(STATUS "Project:               ${PROJECT_NAME}")
message(STATUS "Version:               ${PROJECT_VERSION}")
message(STATUS "Build testing:         ${BUILD_TESTING}")
message(STATUS "Build examples:        ${ENABLE_EXAMPLES}")
message(STATUS "Export compile cmds:   ${CMAKE_EXPORT_COMPILE_COMMANDS}")
message(STATUS "--------------------------------------------------")
