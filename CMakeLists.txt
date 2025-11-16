cmake_minimum_required(VERSION 3.16)
project(leetcode CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_compile_definitions(LOCAL)

if (CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
    add_compile_options(-Wall -Wextra -Wpedantic -g)
endif()

# Executables from src/*.cpp
file(GLOB ROOT_SOURCES CONFIGURE_DEPENDS "src/*.cpp")

set(DEFAULT_TARGETS "")

foreach(src ${ROOT_SOURCES})
    get_filename_component(exe_name "${src}" NAME_WE)
    add_executable("${exe_name}" "${src}")
    list(APPEND DEFAULT_TARGETS "${exe_name}")
endforeach()

file(GLOB CODILITY_SOURCES CONFIGURE_DEPENDS "src/codility/*.cpp")

set(CODILITY_TARGETS "")

foreach(src ${CODILITY_SOURCES})
    get_filename_component(exe_name "${src}" NAME_WE)
    # you can prefix to avoid name clashes if you want, e.g. "ex_${exe_name}"
    add_executable("${exe_name}_example" "${src}")
    list(APPEND CODILITY_TARGETS "${exe_name}_example")
endforeach()

add_custom_target(leetcode_problems DEPENDS ${DEFAULT_TARGETS})
add_custom_target(codility_problems DEPENDS ${CODILITY_TARGETS})
