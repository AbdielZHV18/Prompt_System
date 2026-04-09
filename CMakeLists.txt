cmake_minimum_required(VERSION 3.20)

project(Prompt_System)

add_library(Prompt_System STATIC
    src/Choice.cpp
    src/Prompt.cpp
    src/Prompt_Container.cpp
    src/Prompt_Menu.cpp
)

target_compile_features(Prompt_System PUBLIC cxx_std_20)

target_include_directories(Prompt_System
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_library(Prompt_System::Prompt_System ALIAS Prompt_System)