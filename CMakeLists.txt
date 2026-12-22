cmake_minimum_required(VERSION 4.4)
project(order_book)


set(CMAKE_CXX_STANDARD 26)

add_executable(order_book main.cpp
        include/Order.h
        src/Book.cpp
        include/Book.h
        src/Price.cpp
        include/Price.h
)

target_compile_options(order_book PRIVATE -Wall -Wextra -Werror=return-type -fsanitize=address,undefined)
target_link_options(order_book PRIVATE -fsanitize=address,undefined)
