cmake_minimum_required(VERSION 3.22)
project(JUCE-templateTEST)
enable_testing()

add_executable(${PROJECT_NAME} 
    source/AudioProcessorTest.cpp
)

target_include_directories(${PROJECT_NAME}
    PRIVATE
        ${googletest_SOURCE_DIR}/googletest/include
        ${CMAKE_CURRENT_SOURCE_DIR}/../plugin/include
        ${JUCE_SOURCE_DIR}/modules
)

target_link_libraries(${PROJECT_NAME}
    PRIVATE
        PluginName  # Link to the plugin target men hvad reffererer navnet til+
        gtest_main
)
include(GoogleTest)
gtest_discover_tests(${PROJECT_NAME})