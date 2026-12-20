cmake_minimum_required(VERSION 3.20)
project(orderbook LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)  # lets clangd understand the project

if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Debug)
endif()

add_compile_options(-Wall -Wextra -Wpedantic)

# Debug builds: catch memory bugs and undefined behaviour while learning
if(CMAKE_BUILD_TYPE STREQUAL "Debug")
  add_compile_options(-fsanitize=address,undefined -fno-omit-frame-pointer)
  add_link_options(-fsanitize=address,undefined)
endif()

# The order book itself (you'll add .cpp files here as stages need them)
add_library(orderbook src/order_book.cpp)
target_include_directories(orderbook PUBLIC include)

# Small program to play with / replay CSV files later (stage 4)
add_executable(ob_main src/main.cpp)
target_link_libraries(ob_main PRIVATE orderbook)

# Tests (Catch2, downloaded automatically)
include(FetchContent)
FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG v3.7.1
)
FetchContent_MakeAvailable(Catch2)

add_executable(tests tests/test_types.cpp)
target_link_libraries(tests PRIVATE orderbook Catch2::Catch2WithMain)

include(CTest)
include(Catch)
catch_discover_tests(tests)
