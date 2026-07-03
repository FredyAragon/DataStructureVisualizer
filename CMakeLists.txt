cmake_minimum_required(VERSION 3.16)

project(DataStructureVisualizer)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_AUTOMOC ON)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# SOLUCIÓN PARA MSVC + QT
if(MSVC)
    add_compile_options(/Zc:__cplusplus)
endif()

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(DataStructureVisualizer
    src/main.cpp
    src/ui/MainWindow.cpp
    src/models/NodeItem.cpp
    src/models/ArrowItem.cpp
    src/visualizers/StackVisualizer.cpp
    src/visualizers/QueueVisualizer.cpp
    src/visualizers/SinglyLinkedListVisualizer.cpp
    src/utils/AnimationHelper.cpp
)

target_link_libraries(DataStructureVisualizer
    Qt6::Widgets
)