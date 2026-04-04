# Catch2: Hybrid approach - use pre-downloaded source or fetch online
set(CATCH2_LOCAL_SOURCE "${CMAKE_CURRENT_SOURCE_DIR}/../external/catch2/src")
include(FetchContent)

if(EXISTS "${CATCH2_LOCAL_SOURCE}" AND NOT CATCH2_USE_FETCHCONTENT)
    # Offline mode: Use pre-downloaded Catch2 source
    message(STATUS "[Catch2] Using local pre-downloaded source: ${CATCH2_LOCAL_SOURCE}")
    FetchContent_Declare(
        Catch2
        SOURCE_DIR ${CATCH2_LOCAL_SOURCE}
    )
    FetchContent_MakeAvailable(Catch2)
else()
    # Online mode: Fetch Catch2 from GitHub (default)
    if(EXISTS "${CATCH2_LOCAL_SOURCE}")
        message(STATUS "[Catch2] Local source found but CATCH2_USE_FETCHCONTENT=ON. Fetching from GitHub...")
    else()
        message(STATUS "[Catch2] No local source. Run './external/catch2/setup.sh' for offline builds.")
        message(STATUS "[Catch2] Fetching Catch2 from GitHub (requires internet)...")
    endif()
    FetchContent_Declare(
        Catch2
        GIT_REPOSITORY https://github.com/catchorg/Catch2.git
        GIT_TAG v3.5.4
    )
    FetchContent_MakeAvailable(Catch2)
endif()

add_executable(starter_app_tests
    text_formatter/test_text_formatter.cpp
    message_processor/test_message_processor.cpp
    integration/test_starter_app_flow.cpp
)

target_include_directories(starter_app_tests
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/..
        ${CMAKE_CURRENT_SOURCE_DIR}/../modules/text_formatter/include
        ${CMAKE_CURRENT_SOURCE_DIR}/../modules/message_processor/include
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

add_test(NAME starter_app_tests COMMAND starter_app_tests)