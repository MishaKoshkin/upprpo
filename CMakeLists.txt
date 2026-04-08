cmake_minimum_required(VERSION 3.14)
project(candle_tests LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Правильный путь — корень репозитория googletest
add_subdirectory("C:/gtests/googletest" "${CMAKE_BINARY_DIR}/googletest-build")

# Для MinGW UCRT
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

# ==================== Твой исполняемый файл ====================
add_executable(candle_tests
    tests.cpp
    candle.cpp
)

target_link_libraries(candle_tests
    GTest::gtest_main
)

enable_testing()
include(GoogleTest)
gtest_discover_tests(candle_tests)