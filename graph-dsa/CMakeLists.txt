cmake_minimum_required(VERSION 3.16)
project(graph_dsa VERSION 1.0.0 LANGUAGES CXX)

add_library(graph Graph.cpp)
target_include_directories(graph PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_features(graph PUBLIC cxx_std_17)

add_executable(graph_demo main.cpp)
target_link_libraries(graph_demo PRIVATE graph)

enable_testing()
add_executable(graph_tests GraphTests.cpp)
target_link_libraries(graph_tests PRIVATE graph)
add_test(NAME graph_tests COMMAND graph_tests)
