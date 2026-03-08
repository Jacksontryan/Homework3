cmake_minimum_required(VERSION 4.0)
project(Prg_1)

set(CMAKE_CXX_STANDARD 23)

add_executable(Prg_1 main.cpp
        Sequence.h
        BumpList.h
        BumpList.cpp
)

include(FetchContent)
FetchContent_Declare(
        Catch2
        GIT_REPOSITORY https://github.com/catchorg/Catch2.git
        GIT_TAG v3.5.3
)
FetchContent_MakeAvailable(Catch2)

enable_testing()

add_executable(SequenceTests SequenceTests.cpp
        Sequence.h
)
target_link_libraries(SequenceTests PRIVATE Catch2::Catch2WithMain)
add_test(NAME SequenceTests COMMAND SequenceTests)

add_executable(BumpListTests BumpListTests.cpp
        BumpList.h
        Sequence.h
)
target_link_libraries(BumpListTests PRIVATE Catch2::Catch2WithMain)
add_test(NAME BumpList COMMAND BumpListTests)