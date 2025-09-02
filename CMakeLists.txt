# Kilde: https://www.youtube.com/redirect?event=video_description&redir_token=QUFFLUhqa3pMVTVfb0dMa2JEWXRSOVpCTFFnUVp4OHJ1UXxBQ3Jtc0tsQ01xc0drQjFQcGp0MHh5MHFSbkpzQm1uVkxlc04xNktMZVY2QW5zMW5UeXJSSEtUTXBoc0l6bVFxdmpKNDR1blMyVy00ZFp0eVlUNTBRNmpRelVMYTAtOXo1S29BQUxaN2tQYnRKX0Y3aGQ2blJEdw&q=https%3A%2F%2Fthewolfsound.com%2Fhow-to-build-audio-plugin-with-juce-cpp-framework-cmake-and-unit-tests%2F&v=Uq7Hwt18s3s

cmake_minimum_required(VERSION 3.22)

project(JUCE-template)

set(CMAKE_CXX_STANDARD 23)

set(LIB_DIR ${CMAKE_CURRENT_SOURCE_DIR}/libs)
include(cmake/cpm.cmake)

CPMAddPackage(
    NAME JUCE
    GITHUB_REPOSITORY juce-framework/JUCE
    GIT_TAG 8.0.8
    VERSION 8.0.8
    SOURCE_DIR ${LIB_DIR}/juce
)

CPMAddPackage(
    NAME GoogleTest
    GITHUB_REPOSITORY google/googletest
    VERSION 1.17.0
    SOURCE_DIR ${LIB_DIR}/googletest
    OPTIONS
        "INSTALL_GTEST OFF"
        "gtest_force_shared_crt ON"
)

enable_testing()

if (MSVC)
add_compile_options(/WAll /WX)
else()
add_compile_options(-Wall -Wextra -Wpedantic)
endif()

add_subdirectory(plugin)
add_subdirectory(test)