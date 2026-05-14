cmake_minimum_required(VERSION 3.10.0)

project(ECS VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_STANDARD 20)

include_directories(include)

add_library(ECS src/ecs/entity_manager.cpp)

add_subdirectory(app)