cmake_minimum_required(VERSION 3.20)
project(Projectiles)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenGL REQUIRED)
find_package(glad CONFIG REQUIRED)
find_package(glfw3 CONFIG REQUIRED)

add_executable(Projectiles src/main.cpp)

target_link_libraries(Projectiles PRIVATE OpenGL::GL glad::glad glfw)