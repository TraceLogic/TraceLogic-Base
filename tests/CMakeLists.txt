include(FetchContent)

FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v3.5.4
)

FetchContent_MakeAvailable(Catch2)

add_executable(starter_app_tests
    text_formatter/test_text_formatter.cpp
    message_processor/test_message_processor.cpp
    integration/test_starter_app_flow.cpp
)

target_include_directories(starter_app_tests
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/..
        ${CMAKE_CURRENT_SOURCE_DIR}/../include
        ${CMAKE_CURRENT_SOURCE_DIR}/../interfaces
        ${CMAKE_CURRENT_SOURCE_DIR}/../mocks
)

target_link_libraries(starter_app_tests
    PRIVATE
        text_formatter
        message_processor
        Catch2::Catch2WithMain
)

set_project_warnings(starter_app_tests)
set_warnings_as_errors(starter_app_tests ${WARNINGS_AS_ERRORS})

include(Catch)
catch_discover_tests(starter_app_tests)