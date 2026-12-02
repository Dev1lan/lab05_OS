cmake_minimum_required(VERSION 3.16)
project(OS_Lab05 LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
set(CMAKE_BUILD_RPATH_USE_ORIGIN ON)
add_compile_options(-Wall -Wextra)

add_library(impl1 SHARED src/impl1.c)
add_library(impl2 SHARED src/impl2.c)

add_executable(program1 src/program1.c src/commands.c)
target_link_libraries(program1 PRIVATE impl1)

add_executable(program2 src/program2.c src/commands.c)
target_link_libraries(program2 PRIVATE ${CMAKE_DL_LIBS})
add_dependencies(program2 impl1 impl2)
