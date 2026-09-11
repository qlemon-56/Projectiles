cmake_minimum_required(VERSION 3.20)
project(Projectiles)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenGL REQUIRED)
find_package(glfw3 CONFIG REQUIRED)

add_executable(Projectiles src/main.cpp)
find_path(LINMATH_INCLUDE_DIR "linmath.h")
message(STATUS "LINMATH_INCLUDE_DIR = ${LINMATH_INCLUDE_DIR}")
target_include_directories(Projectiles PRIVATE ${LINMATH_INCLUDE_DIR})

add_library(glad dependencies/glad/src/gl.c)
target_include_directories(glad PUBLIC dependencies/glad/include)
target_link_libraries(Projectiles PRIVATE glad OpenGL::GL glfw)