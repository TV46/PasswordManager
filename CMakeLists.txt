cmake_minimum_required(VERSION 3.15)
project(PasswordManager)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(PkgConfig REQUIRED)
pkg_check_modules(SODIUM REQUIRED libsodium)

add_executable(PasswordManager main.cpp)

target_include_directories(PasswordManager PRIVATE ${SODIUM_INCLUDE_DIRS})
target_link_libraries(PasswordManager PRIVATE ${SODIUM_LIBRARIES})
target_link_directories(PasswordManager PRIVATE ${SODIUM_LIBRARY_DIRS})