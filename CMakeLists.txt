cmake_minimum_required(VERSION 3.16)

project(GMB LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(gmb_lib
    src/ArgumentParser.cpp
    src/SearchEngine.cpp
)

target_include_directories(gmb_lib
    PUBLIC
        ${PROJECT_SOURCE_DIR}/include
)

add_executable(gmb
    src/main.cpp
)

target_link_libraries(gmb
    PRIVATE
        gmb_lib
)

install(TARGETS gmb
    DESTINATION bin
)

enable_testing()

add_subdirectory(tests)