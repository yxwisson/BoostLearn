cmake_minimum_required(VERSION 3.16)
project(BoostLearn)

enable_testing()

add_executable(helloworld src/examples/helloworld.cpp)
add_executable(fsm_demo_main src/fsm_demo/fsm_demo_main.cpp)

target_include_directories(helloworld PRIVATE ${CMAKE_SOURCE_DIR})
target_include_directories(fsm_demo_main PRIVATE ${CMAKE_SOURCE_DIR})

add_test(NAME fsm_demo COMMAND fsm_demo_main)
add_test(NAME helloworld COMMAND helloworld)
