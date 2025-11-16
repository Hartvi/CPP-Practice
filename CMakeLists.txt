cmake_minimum_required(VERSION 3.16)
project(leetcode CXX)

# Use C++20 (or change to 17 if you prefer)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Helpful for editor tooling (VSCode etc.)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Define LOCAL so your main() is only used locally
add_compile_definitions(LOCAL)

# Optional: warnings & debug flags (GCC/Clang)
if (CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
    add_compile_options(-Wall -Wextra -Wpedantic -g)
endif()

# Automatically make an executable for each .cpp in src/
file(GLOB PROBLEM_SOURCES CONFIGURE_DEPENDS "src/*.cpp")

foreach(src ${PROBLEM_SOURCES})
    get_filename_component(exe_name "${src}" NAME_WE)
    add_executable("${exe_name}" "${src}")
endforeach()

