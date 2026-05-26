file(GLOB TEST_SRCS CONFIGURE_DEPENDS "test*.cpp")

set(COMMON_SRCS
    "${CMAKE_CURRENT_SOURCE_DIR}/../movin.cpp"
)

enable_testing()

foreach(test_src ${TEST_SRCS})
    get_filename_component(test_name ${test_src} NAME_WLE)
    add_executable(${test_name} ${test_src} ${COMMON_SRCS})
    target_include_directories(${test_name} PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/.."
    })
    add_test(NAME ${test_name}
        COMMAND ${test_name})
 endforeach()
