cmake_minimum_required(VERSION 3.16)
project(gtest_demo)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.14.0
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_library(math src/math.cpp)
target_include_directories(math PUBLIC include)

add_executable(
  test_runner
  test/math_test.cpp
)
target_link_libraries(test_runner math GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(test_runner)
