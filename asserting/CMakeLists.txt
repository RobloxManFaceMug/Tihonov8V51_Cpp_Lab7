cmake_minimum_required(VERSION 3.10.0)
project(asserting VERSION 0.1.0 LANGUAGES C CXX)

include(CTest)
enable_testing()

set(SOURCE_FILES main.cpp broom.cpp)
set(CPACK_PROJECT_NAME ${PROJECT_NAME})
set(CPACK_PROJECT_VERSION ${PROJECT_VERSION})
add_executable(${PROJECT_NAME} ${SOURCE_FILES})

include(CPack)
