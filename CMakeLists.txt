cmake_minimum_required(VERSION 3.15)
project(IgnisEngine LANGUAGES C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Generates compile_commands.json for clang-tidy/LSP
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# --- Engine Library ---
add_library(ignis_lib src/engine/ignis.c)
target_include_directories(ignis_lib PUBLIC include/)

# --- Sandbox Application ---
add_executable(IgnisApp src/app/main.c)
target_link_libraries(IgnisApp PRIVATE ignis_lib)

# --- Compiler Hardening ---
if(MSVC)
    target_compile_options(ignis_lib PRIVATE /W4 /WX /sdl)
    target_compile_options(IgnisApp PRIVATE /W4 /WX /sdl)
else()
    target_compile_options(ignis_lib PRIVATE -Wall -Wextra -Werror -Wpedantic -fstack-protector-all)
    target_compile_options(IgnisApp PRIVATE -Wall -Wextra -Werror -Wpedantic -fstack-protector-all)
endif()