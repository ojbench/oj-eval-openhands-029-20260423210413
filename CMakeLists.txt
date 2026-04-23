
cmake_minimum_required(VERSION 3.10)
project(malloc_lab)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -Wall -Wextra -O2")

# Create the executable
add_executable(code mm.c memlib.c test.c)

# Include directories
target_include_directories(code PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
