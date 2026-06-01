cmake_minimum_required(VERSION 3.10)
project(CandleTests)

set(CMAKE_CXX_STANDARD 17)

# Ищем Google Test
find_package(GTest REQUIRED)

# Добавляем исполняемый файл тестов
add_executable(tests test.cpp candle.cpp)

# Линкуем с GTest
target_link_libraries(tests GTest::gtest GTest::gtest_main)

# Включаем тестирование CTest
enable_testing()
add_test(NAME CandleTests COMMAND tests)