cmake_minimum_required(VERSION 3.16)
project(DmLibC VERSION 0.1.0 LANGUAGES C)

add_library(dmlibc STATIC
    src/dmlibc.c
)

target_include_directories(dmlibc
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

enable_testing()

add_executable(test_dmlibc
    tests/test_dmlibc.c
)

target_link_libraries(test_dmlibc
    PRIVATE
        dmlibc
)

add_test(
    NAME dmlibc_test
    COMMAND test_dmlibc
)
