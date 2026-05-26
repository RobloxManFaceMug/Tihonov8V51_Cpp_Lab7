cmake_minimum_required(VERSION 3.10.0)
project(gtest VERSION 0.1.0 LANGUAGES C CXX)

include(FetchContent)

FetchContent_Declare(
googletest
URL https://github.com/google/googletest/archive/609281088cfefc76f9d0ce82e1ff6c30cc3591e5.zip
)

# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

find_package(Threads REQUIRED)

add_library(tasks STATIC
    ../tasks/№3/StringsOrSomething.cpp
    ../tasks/№4/DeltaTime.cpp
    ../tasks/№5/Movin2ElectricBoogaloo.cpp
    ../tasks/№6/CountWithStrings.cpp
    ../tasks/№7/BeepBoop.cpp
    ../tasks/№8/Tomato.cpp
)

target_include_directories(tasks PUBLIC 
    ${CMAKE_SOURCE_DIR}/../tasks/№3
    ${CMAKE_SOURCE_DIR}/../tasks/№4
    ${CMAKE_SOURCE_DIR}/../tasks/№5
    ${CMAKE_SOURCE_DIR}/../tasks/№6
    ${CMAKE_SOURCE_DIR}/../tasks/№7
    ${CMAKE_SOURCE_DIR}/../tasks/№8
)

add_executable(tests TestFile.cpp)
target_include_directories(tests PRIVATE 
    ${CMAKE_SOURCE_DIR}/../tasks/№3
    ${CMAKE_SOURCE_DIR}/../tasks/№4
    ${CMAKE_SOURCE_DIR}/../tasks/№5
    ${CMAKE_SOURCE_DIR}/../tasks/№6
    ${CMAKE_SOURCE_DIR}/../tasks/№7
    ${CMAKE_SOURCE_DIR}/../tasks/№8
)

target_link_libraries(tests PRIVATE 
    tasks 
    gtest 
    gtest_main 
    Threads::Threads
)