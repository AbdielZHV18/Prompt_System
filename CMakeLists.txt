cmake_minimum_required(VERSION 3.20)

project(Prompt_System)

add_library(Prompt_System INTERFACE)

target_include_directories(Prompt_System
    INTERFACE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(Prompt_System
    INTERFACE
        cxx_std_20
)

add_library(Prompt_System::Prompt_System ALIAS Prompt_System)